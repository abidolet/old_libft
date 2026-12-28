#include <assert.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	int			values[] = {1, 2};
	t_vector	vec = {values, sizeof(int), 2, 2, NULL};
	t_vector	*result = ft_vecclone(&vec);

	assert(!result || result->size == 2);
	ft_vecclear(result);
	free(result);
	return (0);
}
