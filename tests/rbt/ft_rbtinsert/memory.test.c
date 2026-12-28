#include <assert.h>
#include <stdlib.h>
#include "libft/rbt.h"

static int	compare(const void *a, const void *b)
{
	return (*(const int *)a - *(const int *)b);
}

int	main(void)
{
	int		values[] = {2, 1, 3};
	size_t	inserted = 0;
	t_rbt	tree;
	t_rbn	nil;

	ft_rbtinit(&tree, &nil, compare, NULL);
	for (int i = 0; i < 3; i++)
		inserted += ft_rbtinsert(&tree, &values[i]);
	assert(ft_rbtsize(&tree) == inserted);
	ft_rbtclear(&tree);
	return (0);
}
