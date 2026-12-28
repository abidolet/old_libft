#include <criterion/criterion.h>
#include <stdlib.h>
#include <unistd.h>
#include "libft.h"
#include "../utils.h"

Test(ft_readfile, lines)
{
	int			fd = source("a\n\nlast", 7);
	t_vector	*lines = ft_readfile(fd);

	cr_assert_eq(lines->size, 3);
	cr_assert_str_eq(((char **)lines->data)[0], "a\n");
	cr_assert_str_eq(((char **)lines->data)[1], "\n");
	cr_assert_str_eq(((char **)lines->data)[2], "last");
	ft_vecclear(lines);
	free(lines);
	close(fd);
}

Test(ft_readfile, empty_and_invalid)
{
	int			fd = source("", 0);
	t_vector	*lines = ft_readfile(fd);

	cr_assert_not_null(lines);
	cr_assert_eq(lines->size, 0);
	free(lines);
	close(fd);
	cr_assert_null(ft_readfile(fd));
	cr_assert_null(ft_readfile(-1));
}
