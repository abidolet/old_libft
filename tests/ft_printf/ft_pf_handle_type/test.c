#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_handle_type, conversions)
{
	cr_assert_str_eq(format(ft_pf_handle_type, "c", 'a'), "a");
	cr_assert_str_eq(format(ft_pf_handle_type, "s", "abc"), "abc");
	cr_assert_str_eq(format(ft_pf_handle_type, "d", -42), "-42");
	cr_assert_str_eq(format(ft_pf_handle_type, "u", 42U), "42");
	cr_assert_str_eq(format(ft_pf_handle_type, "X", 255U), "FF");
	cr_assert_str_eq(format(ft_pf_handle_type, "%"), "%");
}

Test(ft_pf_handle_type, floats, .disabled = true)
{
	cr_assert_str_eq(format(ft_pf_handle_type, "f", 3.5), "3.500000");
	cr_assert_str_eq(format(ft_pf_handle_type, "F", -3.5), "-3.500000");
}
