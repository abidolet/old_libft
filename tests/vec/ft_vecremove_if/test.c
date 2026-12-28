#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

static int	is_odd(void *n)
{
	return (*(int *)n % 2);
}

Test(ft_vecremove_if, deletes_the_removed)
{
	t_vector	vec = INTS(1, 2, 3, 5, 4, 7);

	ft_vecremove_if(&vec, is_odd);
	EXPECT(&vec, 2, 4);
	cr_assert_eq(g_deleted, 4);
	ft_vecremove_if(&vec, NULL);
	ft_vecremove_if(NULL, is_odd);
	EXPECT(&vec, 2, 4);
	ft_vecclear(&vec);
}
