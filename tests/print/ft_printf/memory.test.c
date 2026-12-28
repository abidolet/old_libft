#include <assert.h>
#include "libft.h"

int	main(void)
{
	int	size = ft_printf("%s %d\n", "abc", 42);

	assert(size == -1 || size == 7);
	return (0);
}
