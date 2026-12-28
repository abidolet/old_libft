#include <assert.h>
#include <stdlib.h>
#include "libft.h"

static int	compare(const void *a, const void *b)
{
	return (*(const int *)a - *(const int *)b);
}

int	main(void)
{
	t_set	*set = ft_setnew(compare, NULL);

	assert(ft_setempty(set));
	ft_setclear(set);
	free(set);
	return (0);
}
