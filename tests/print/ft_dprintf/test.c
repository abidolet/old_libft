#include <criterion/criterion.h>
#include <stdio.h>
#include "libft.h"
#include "../utils.h"

Test(ft_dprintf, file_descriptor)
{
	int	output = redirect(2);

	cr_assert_eq(ft_dprintf(2, "%s %d\n", "hello", 42), 9);
	cr_assert_eq(ft_dprintf(-1, "%s", "hello"), -1);
	expect_written(output, 2, "hello 42\n");
}
