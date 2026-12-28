#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_putstr_flags, width_and_precision)
{
	t_data	d = data(DOT, 5, 2);

	ft_pf_putstr_flags(&d, "abc");
	expect(&d, "   ab");
	d = data(MINUS, 5, 0);
	ft_pf_putstr_flags(&d, "abc");
	expect(&d, "abc  ");
	d = data(0, 0, 0);
	ft_pf_putstr_flags(&d, NULL);
	expect(&d, "(null)");
}
