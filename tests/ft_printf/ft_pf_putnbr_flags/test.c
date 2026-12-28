#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_putnbr_flags, sign)
{
	t_data	d = data(ZERO, 5, 0);

	ft_pf_putnbr_flags(&d, -42);
	expect(&d, "-0042");
	d = data(MINUS, 5, 0);
	ft_pf_putnbr_flags(&d, -42);
	expect(&d, "-42  ");
	d = data(PLUS, 0, 0);
	ft_pf_putnbr_flags(&d, 42);
	expect(&d, "+42");
}
