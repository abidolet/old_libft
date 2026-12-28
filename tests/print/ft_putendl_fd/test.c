#include <criterion/criterion.h>
#include <string.h>
#include "libft.h"
#include "../utils.h"

Test(ft_putendl_fd, string)
{
	int	output = redirect(1);

	cr_assert_eq(ft_putendl_fd("tripouille", 1), 11);
	cr_assert_eq(ft_putendl_fd("", 1), 1);
	cr_assert_eq(ft_putendl_fd("a", -1), -1);
	expect_written(output, 1, "tripouille\n\n");
}
