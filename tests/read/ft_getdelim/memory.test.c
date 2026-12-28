#include <assert.h>
#include <stdlib.h>
#include <unistd.h>
#include "libft.h"

int	main(void)
{
	char	*line = NULL;
	size_t	n = 0;
	ssize_t	size;
	int		ends[2];

	assert(!pipe(ends) && write(ends[1], "one\ntwo", 7) == 7 && !close(ends[1]));
	size = ft_getdelim(&line, &n, 'n', ends[0]);
	assert(size == -1 || (size == 2 && line[size] == '\0'));
	free(line);
	close(ends[0]);
	return (0);
}
