#include <criterion/criterion.h>
#include <stdlib.h>
#include <unistd.h>
#include "libft.h"
#include "../utils.h"

Test(ft_getdelim, any_byte)
{
	int		fd = source("a,b\nc,\0d\xff" "e", 10);
	char	*line = NULL;
	size_t	n = 0;

	cr_assert_eq(ft_getdelim(&line, &n, ',', fd), 2);
	cr_assert_str_eq(line, "a,");
	cr_assert_eq(ft_getdelim(&line, &n, '\0', fd), 5);
	cr_assert_arr_eq(line, "b\nc,\0", 6);
	cr_assert_eq(ft_getdelim(&line, &n, 0xff, fd), 2);
	cr_assert_str_eq(line, "d\xff");
	cr_assert_eq(ft_getdelim(&line, &n, ',', fd), 1);
	cr_assert_str_eq(line, "e");
	cr_assert_eq(ft_getdelim(&line, &n, ',', fd), 0);
	free(line);
	close(fd);
}

Test(ft_getdelim, invalid)
{
	char	*line = NULL;
	size_t	n = 0;

	cr_assert_eq(ft_getdelim(NULL, &n, '\n', 0), -1);
	cr_assert_eq(ft_getdelim(&line, NULL, '\n', 0), -1);
	cr_assert_eq(ft_getdelim(&line, &n, '\n', -1), -1);
	cr_assert_eq(ft_getdelim(&line, &n, '\n', FD_MAX), -1);
	free(line);
}
