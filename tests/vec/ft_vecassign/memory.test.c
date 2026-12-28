#include <assert.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	int			values[] = {1, 2};
	t_vector	src = {values, sizeof(int), 2, 2, NULL};
	t_vector	dest;

	ft_vecinit(&dest, sizeof(int), NULL);
	ft_vecassign(&dest, &src);
	assert(dest.size == (dest.data ? 2 : 0));
	ft_vecclear(&dest);
	return (0);
}
