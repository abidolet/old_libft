#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_putchar_flags, width)
{
	t_data	d = data(0, 3, 0);

	ft_pf_putchar_flags(&d, 'a');
	expect(&d, "  a");
	d = data(MINUS, 3, 0);
	ft_pf_putchar_flags(&d, 'a');
	expect(&d, "a  ");
}
