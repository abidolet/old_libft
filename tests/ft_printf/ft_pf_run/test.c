#include <criterion/criterion.h>
#include "libft/ft_printf.h"
#include "../utils.h"

Test(ft_pf_run, text_and_conversions)
{
	cr_assert_str_eq(format(ft_pf_run, "a%db%5s|%-3c%%", 42, "xy", 'c'), "a42b   xy|c  %");
	cr_assert_str_eq(format(ft_pf_run, ""), "");
}
