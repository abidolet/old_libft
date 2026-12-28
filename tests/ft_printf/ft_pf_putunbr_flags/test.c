#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_putunbr_flags, width_and_precision)
{
	t_data	d = data(DOT, 5, 3);

	ft_pf_putunbr_flags(&d, 7);
	expect(&d, "  007");
	d = data(DOT, 0, 0);
	ft_pf_putunbr_flags(&d, 0);
	expect(&d, "");
}
