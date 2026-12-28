#include <assert.h>
#include "libft.h"

int	main(void)
{
	int	size = ft_dprintf(1, "%s %d\n", "abc", 42);

	assert(size == -1 || size == 7);
	return (0);
}
