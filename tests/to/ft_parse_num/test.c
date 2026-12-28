#include <criterion/criterion.h>
#include "libft.h"

Test(ft_parse_num, mantissa_and_exponent)
{
	const char	*s = " -12.50e3x";
	char		*end;
	t_num		num;

	cr_assert_eq(ft_parse_num(s, &end, &num), -1);
	cr_assert_eq(num.mant, 1250);
	cr_assert_eq(num.exp10, 1);
	cr_assert_eq(num.seen, 4);
	cr_assert_str_eq(end, "x");
	cr_assert_eq(ft_parse_num("+7", &end, &num), 1);
	cr_assert_eq(num.mant, 7);
	cr_assert_eq(ft_parse_num("-x", &end, &num), 0);
	cr_assert_str_eq(end, "-x");
}
