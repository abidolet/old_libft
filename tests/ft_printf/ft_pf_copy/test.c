#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_copy, counts_what_does_not_fit)
{
	t_data	d = data(0, 0, 0);

	d.size = 4;
	ft_pf_copy(&d, "ab", 2);
	ft_pf_copy(&d, "cdef", 4);
	cr_assert_str_eq(g_buffer, "abc");
	cr_assert_eq(d.n, 6);
}
