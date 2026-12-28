#include <criterion/criterion.h>
#include "libft/ft_printf.h"

Test(ft_pf_nbrlen, bases)
{
	cr_assert_eq(ft_pf_nbrlen(0, DECIMAL), 1);
	cr_assert_eq(ft_pf_nbrlen(9, DECIMAL), 1);
	cr_assert_eq(ft_pf_nbrlen(10, DECIMAL), 2);
	cr_assert_eq(ft_pf_nbrlen((size_t)-1, DECIMAL), 20);
	cr_assert_eq(ft_pf_nbrlen((size_t)-1, HEXADECIMAL), 16);
}
