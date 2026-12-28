#include <assert.h>
#include <stdlib.h>
#include "libft.h"

static int	compare(const void *a, const void *b)
{
	return (*(const int *)a - *(const int *)b);
}

int	main(void)
{
	int		values[] = {2, 1};
	t_set	*set = ft_setnew(compare, NULL);
	bool	first = ft_setinsert(set, &values[0]);
	bool	second = ft_setinsert(set, &values[1]);

	assert(ft_setcontains(set, &values[0]) == first);
	assert(ft_setcontains(set, &values[1]) == second);
	ft_setclear(set);
	free(set);
	return (0);
}
