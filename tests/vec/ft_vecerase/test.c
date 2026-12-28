#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecerase, positions)
{
	t_vector	vec = INTS(1, 2, 3, 4);

	ft_vecerase(&vec, 1);
	EXPECT(&vec, 1, 3, 4);
	ft_vecerase(&vec, 2);
	EXPECT(&vec, 1, 3);
	ft_vecerase(&vec, 0);
	EXPECT(&vec, 3);
	cr_assert_eq(g_deleted, 3);
	ft_vecerase(&vec, 1);
	ft_vecerase(NULL, 0);
	EXPECT(&vec, 3);
	ft_vecclear(&vec);
}
