#include <criterion/criterion.h>
#include <stdio.h>
#include "libft.h"
#include "../utils.h"

Test(ft_printf, stdout)
{
	int	output = redirect(1);

	cr_assert_eq(ft_printf("%s %d%%\n", "hello", 42), 10);
	expect_written(output, 1, "hello 42%\n");
}
