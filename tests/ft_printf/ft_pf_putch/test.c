#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_putch, counts_what_does_not_fit)
{
	t_data	d = data(0, 0, 0);

	d.size = 2;
	ft_pf_putch(&d, 'a');
	ft_pf_putch(&d, 'b');
	cr_assert_str_eq(g_buffer, "a");
	cr_assert_eq(d.n, 2);
}
