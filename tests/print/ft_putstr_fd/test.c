#include <criterion/criterion.h>
#include <string.h>
#include "libft.h"
#include "../utils.h"

Test(ft_putstr_fd, string)
{
	int	output = redirect(1);

	cr_assert_eq(ft_putstr_fd("tripouille", 1), 10);
	cr_assert_eq(ft_putstr_fd("", 1), 0);
	cr_assert_eq(ft_putstr_fd(NULL, 1), 0);
	cr_assert_eq(ft_putstr_fd("a", -1), -1);
	expect_written(output, 1, "tripouille");
}
