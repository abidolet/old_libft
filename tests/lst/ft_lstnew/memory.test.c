#include <assert.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	int		n = 42;
	t_list	*node = ft_lstnew(&n);

	assert(!node || (node->content == &n && !node->next));
	free(node);
	return (0);
}
