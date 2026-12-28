#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_fill, counts_what_does_not_fit)
{
	t_data	d = data(0, 0, 0);

	d.size = 4;
	ft_pf_fill(&d, 'x', 10);
	cr_assert_str_eq(g_buffer, "xxx");
	cr_assert_eq(d.n, 10);
}
