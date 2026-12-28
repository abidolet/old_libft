#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_putptr_flags, width)
{
	t_data	d = data(0, 6, 0);

	ft_pf_putptr_flags(&d, (void *)0x42);
	expect(&d, "  0x42");
	d = data(0, 0, 0);
	ft_pf_putptr_flags(&d, NULL);
	expect(&d, "(nil)");
}
