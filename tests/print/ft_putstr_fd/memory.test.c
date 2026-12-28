#include <assert.h>
#include "libft.h"

int	main(void)
{
	int	size = ft_putstr_fd("abc", 1);

	assert(size == -1 || size == 3);
	return (0);
}
