#include <assert.h>
#include "libft.h"

int	main(void)
{
	int	size = ft_putnbr_fd(-42, 1);

	assert(size == -1 || size == 3);
	return (0);
}
