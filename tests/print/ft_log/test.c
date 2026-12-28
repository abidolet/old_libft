#include <criterion/criterion.h>
#include <string.h>
#include <unistd.h>
#include "libft.h"
#include "../utils.h"

static void	expect_log(t_log_level level, int fd, const char *tag)
{
	char	actual[512];
	int		output = redirect(fd);
	ssize_t	n;

	ft_log((t_log){level, 12, "some_function", "file.c"}, "hello %d", 42);
	close(fd);
	n = read(output, actual, sizeof(actual) - 1);
	cr_assert_geq(n, 0);
	actual[n] = '\0';
	if (!tag)
	{
		cr_assert_str_empty(actual);
		return ;
	}
	cr_assert_not_null(strstr(actual, tag));
	cr_assert_not_null(strstr(actual, "hello 42"));
	cr_assert_not_null(strstr(actual, "some_function"));
	cr_assert_not_null(strstr(actual, "file.c:12"));
	cr_assert_eq(actual[n - 1], '\n');
}

Test(ft_log, info) { expect_log(INFO_LEVEL, 1, "[INFO]"); }

Test(ft_log, warning) { expect_log(WARNING_LEVEL, 1, "[WARNING]"); }

Test(ft_log, error) { expect_log(ERROR_LEVEL, 2, "[ERROR]"); }

Test(ft_log, fatal) { expect_log(FATAL_LEVEL, 2, "[FATAL]"); }

Test(ft_log, below_the_minimum_level) { expect_log(DEBUG_LEVEL, 1, NULL); }

Test(ft_log, none) { expect_log(NONE, 1, NULL); }
