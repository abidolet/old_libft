#include <assert.h>
#include "libft.h"

int	main(void)
{
	int	size = ft_putendl_fd("abc", 1);

	assert(size == -1 || size == 4);
	return (0);
}
