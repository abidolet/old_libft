#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_putchar_fd, every_byte)
{
	int	output = redirect(1);

	cr_assert_eq(ft_putchar_fd('a', 1), 1);
	cr_assert_eq(ft_putchar_fd('\xff', 1), 1);
	cr_assert_eq(ft_putchar_fd('a', -1), -1);
	expect_written(output, 1, "a\xff");
}
