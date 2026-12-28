#include <assert.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	t_vector	vec;
	bool		done;

	ft_vecinit(&vec, sizeof(int), NULL);
	done = ft_vecresize(&vec, 10);
	assert(vec.size == (done ? 10 : 0));
	ft_vecclear(&vec);
	return (0);
}
