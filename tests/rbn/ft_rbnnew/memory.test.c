#include <assert.h>
#include <stdlib.h>
#include "libft/rbn.h"

int	main(void)
{
	int		data = 42;
	t_rbn	nil;
	t_rbn	*node = ft_rbnnew(&nil, &data);

	assert(!node || node->data == &data);
	free(node);
	return (0);
}
