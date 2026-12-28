#include <criterion/criterion.h>
#include <stdlib.h>
#include <unistd.h>
#include "libft.h"
#include "../utils.h"

Test(ft_getfile, whole_file)
{
	char	content[1000];
	char	*file = NULL;
	size_t	n = 0;
	int		fd;

	for (size_t i = 0; i < sizeof(content); i++)
		content[i] = (char)i;
	fd = source(content, sizeof(content));
	cr_assert_eq(ft_getfile(&file, &n, fd), sizeof(content));
	cr_assert_arr_eq(file, content, sizeof(content));
	cr_assert_eq(file[sizeof(content)], '\0');
	cr_assert_eq(ft_getfile(&file, &n, fd), 0);
	free(file);
	close(fd);
}
