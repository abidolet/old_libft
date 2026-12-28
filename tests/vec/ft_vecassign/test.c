#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecassign, replaces_the_content)
{
	t_vector	dest = INTS(7, 8, 9);
	t_vector	src = INTS(1, 2);

	ft_vecassign(&dest, &src);
	cr_assert_eq(g_deleted, 3);
	EXPECT(&dest, 1, 2);
	EXPECT(&src, 1, 2);
	cr_assert_neq(dest.data, src.data);
	ft_vecassign(&dest, &dest);
	ft_vecassign(&dest, NULL);
	ft_vecassign(NULL, &src);
	EXPECT(&dest, 1, 2);
	ft_vecclear(&dest);
	ft_vecclear(&src);
}
