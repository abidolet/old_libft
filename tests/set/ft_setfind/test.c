#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_setfind, sorted_index)
{
	t_set	*set = SET(3, 1, 2);

	cr_assert_eq(ft_setfind(set, &(int){1}), 0);
	cr_assert_eq(ft_setfind(set, &(int){3}), 2);
	cr_assert_eq(ft_setfind(set, &(int){42}), -1);
	cr_assert_eq(ft_setfind(NULL, &(int){1}), -1);
	destroy(set);
}
