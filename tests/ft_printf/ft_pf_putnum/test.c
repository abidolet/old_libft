#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_putnum, leading_zeros)
{
	t_data	d = data(0, 0, 0);

	ft_pf_putnum(&d, (t_digits){42, DECIMAL, 'a'}, 5);
	ft_pf_putnum(&d, (t_digits){0, DECIMAL, 'a'}, 0);
	expect(&d, "00042");
}
