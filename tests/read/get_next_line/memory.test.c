#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "libft.h"

int	main(void)
{
	char	*line;
	int		ends[2];

	assert(!pipe(ends) && write(ends[1], "one\ntwo", 7) == 7 && !close(ends[1]));
	line = get_next_line(ends[0]);
	assert(!line || !strcmp(line, "one\n"));
	free(line);
	line = get_next_line(ends[0]);
	free(line);
	close(ends[0]);
	return (0);
}
