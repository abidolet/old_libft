#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecunique, deletes_the_duplicates)
{
	t_vector	vec = INTS(1, 1, 2, 3, 3, 3);

	ft_vecunique(&vec, compare);
	EXPECT(&vec, 1, 2, 3);
	cr_assert_eq(g_deleted, 3);
	ft_vecunique(&vec, compare);
	EXPECT(&vec, 1, 2, 3);
	ft_vecunique(NULL, compare);
	ft_vecclear(&vec);
}
