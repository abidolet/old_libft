#include <assert.h>
#include <stdlib.h>
#include <unistd.h>
#include "libft.h"

int	main(void)
{
	t_vector	*lines;
	int			ends[2];

	assert(!pipe(ends) && write(ends[1], "one\ntwo", 7) == 7 && !close(ends[1]));
	lines = ft_readfile(ends[0]);
	assert(!lines || lines->size == 2);
	ft_vecclear(lines);
	free(lines);
	close(ends[0]);
	return (0);
}
