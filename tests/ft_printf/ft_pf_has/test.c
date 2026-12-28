#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_has, each_flag)
{
	t_data	d = data(MINUS | HASH, 0, 0);

	cr_assert(ft_pf_has(&d, MINUS));
	cr_assert(ft_pf_has(&d, HASH));
	cr_assert_not(ft_pf_has(&d, ZERO));
	cr_assert_not(ft_pf_has(&d, PLUS));
}
