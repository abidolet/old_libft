#include <assert.h>
#include "libft.h"

int	main(void)
{
	int	size = ft_putchar_fd('a', 1);

	assert(size == -1 || size == 1);
	return (0);
}
