#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_setcontains, present)
{
	t_set	*set = SET(3, 1);

	cr_assert(ft_setcontains(set, &(int){3}));
	cr_assert_not(ft_setcontains(set, &(int){2}));
	cr_assert_not(ft_setcontains(NULL, &(int){2}));
	destroy(set);
}
