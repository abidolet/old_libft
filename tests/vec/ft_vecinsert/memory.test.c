#include <assert.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	t_vector	vec;
	bool		done;

	ft_vecinit(&vec, sizeof(int), NULL);
	done = ft_vecinsert(&vec, 0, &(int){42});
	assert(vec.size == done);
	ft_vecclear(&vec);
	return (0);
}
