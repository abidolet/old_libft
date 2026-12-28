#include <assert.h>
#include <stdlib.h>
#include "libft/rbt.h"

static int	compare(const void *a, const void *b)
{
	return (*(const int *)a - *(const int *)b);
}

int	main(void)
{
	t_rbt	*tree = ft_rbtnew(compare, NULL);

	assert(!tree || ft_rbtempty(tree));
	if (tree)
		free(tree->nil);
	free(tree);
	return (0);
}
