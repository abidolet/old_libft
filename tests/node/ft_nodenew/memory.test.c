#include <assert.h>
#include <stdlib.h>
#include "libft/node.h"

int	main(void)
{
	t_node	*node = ft_nodenew();

	assert(!node || (!node->left && !node->right && !node->parent));
	free(node);
	return (0);
}
