#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_put_padding, zero_unless_precision)
{
	t_data	d = data(0, 5, 0);

	ft_pf_put_padding(&d, 2);
	expect(&d, "   ");
	d = data(ZERO, 5, 0);
	ft_pf_put_padding(&d, 2);
	expect(&d, "000");
	d = data(ZERO | DOT, 5, 0);
	ft_pf_put_padding(&d, 2);
	expect(&d, "   ");
	d = data(0, 5, 0);
	ft_pf_put_padding(&d, 9);
	expect(&d, "");
}
