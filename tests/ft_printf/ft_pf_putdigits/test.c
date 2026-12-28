#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_putdigits, bases)
{
	t_data	d = data(0, 0, 0);

	ft_pf_putdigits(&d, (t_digits){0, DECIMAL, 'a'});
	ft_pf_putdigits(&d, (t_digits){0xbeef, HEXADECIMAL, 'a'});
	ft_pf_putdigits(&d, (t_digits){0xbeef, HEXADECIMAL, 'A'});
	expect(&d, "0beefBEEF");
}
