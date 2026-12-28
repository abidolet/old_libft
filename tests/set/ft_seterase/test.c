#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_seterase, only_if_present)
{
	t_set	*set = SET(3, 1, 2);

	ft_seterase(set, &(int){1});
	ft_seterase(set, &(int){42});
	ft_seterase(NULL, &(int){1});
	cr_assert_eq(ft_setsize(set), 2);
	cr_assert_not(ft_setcontains(set, &(int){1}));
	destroy(set);
}
