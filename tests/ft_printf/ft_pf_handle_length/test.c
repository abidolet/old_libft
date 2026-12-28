#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_handle_length, conversions)
{
	cr_assert_str_eq(format(ft_pf_handle_length, "ld", -5000000000L), "-5000000000");
	cr_assert_str_eq(format(ft_pf_handle_length, "llu", 5000000000ULL), "5000000000");
	cr_assert_str_eq(format(ft_pf_handle_length, "zx", (size_t)0xabcdef012), "abcdef012");
}
