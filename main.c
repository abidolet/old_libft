#include "libft.h"
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

void	print_line(void *line)
{
	ft_printf("%s", *(char **)line);
}

int	main(void)
{
	int fd = open("Makefile", O_RDONLY);
	if (fd < 0)
	{
		ERROR("Open failed");
		return (1);
	}

	t_vector *file = ft_readfile(fd);
	close(fd);

	if (!file)
	{
		close(fd);
		ERROR("Readfile failed");
		return (1);
	}

	ft_veciter(file, print_line);
	ft_vecclear(file);
	free(file);
	return (0);
}
