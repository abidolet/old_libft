#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_puthex_flags, prefix_and_case)
{
	t_data	d = data(HASH, 0, 0);

	ft_pf_puthex_flags(&d, 255, 'x');
	ft_pf_puthex_flags(&d, 255, 'X');
	ft_pf_puthex_flags(&d, 0, 'x');
	expect(&d, "0xff0XFF0");
}
