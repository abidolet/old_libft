#include <assert.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	t_vector	*vec = ft_vecnew(sizeof(int), NULL);

	assert(ft_vecempty(vec));
	free(vec);
	return (0);
}
