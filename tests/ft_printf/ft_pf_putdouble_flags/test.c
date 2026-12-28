#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_putdouble_flags, default_precision, .disabled = true)
{
	t_data	d = data(0, 0, 0);

	ft_pf_putdouble_flags(&d, 3.5, 'f');
	expect(&d, "3.500000");
}
