#include <criterion/criterion.h>
#include <stdlib.h>
#include <unistd.h>
#include "libft.h"
#include "../utils.h"

Test(ft_getline, reuses_the_line)
{
	int		fd = source("a longer first line\nb\n", 22);
	char	*line = NULL;
	size_t	n = 0;

	cr_assert_eq(ft_getline(&line, &n, fd), 20);
	cr_assert_str_eq(line, "a longer first line\n");
	cr_assert_gt(n, 20);
	cr_assert_eq(ft_getline(&line, &n, fd), 2);
	cr_assert_str_eq(line, "b\n");
	cr_assert_eq(ft_getline(&line, &n, fd), 0);
	cr_assert_eq(ft_getline(&line, &n, -1), -1);
	free(line);
	close(fd);
}
