#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_setempty, empty)
{
	t_set	*set = SET(1);

	cr_assert_not(ft_setempty(set));
	ft_seterase(set, &(int){1});
	cr_assert(ft_setempty(set));
	cr_assert(ft_setempty(NULL));
	destroy(set);
}
