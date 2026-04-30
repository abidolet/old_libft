#include "libft.h"
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int	main(void)
{
	int fd = open("Makefile", O_RDONLY);
	if (fd < 0)
		return (1);

	char *line = NULL;
	size_t n = 0;
	ft_getfile(&line, &n, fd);

	// while (ft_getline(&line, &n, fd) > 0)
	{
		ft_printf("%s", line);
	}

	free(line);
	close(fd);
	return (0);
}
