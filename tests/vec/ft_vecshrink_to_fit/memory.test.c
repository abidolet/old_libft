#include <assert.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	t_vector	vec;
	bool		done;

	ft_vecinit(&vec, sizeof(int), NULL);
	if (!ft_vecreserve(&vec, 10) || !ft_vecpush_back(&vec, &(int){42}))
		return (0);
	done = ft_vecshrink_to_fit(&vec);
	assert(vec.capacity == (done ? 1 : 10) && *(int *)ft_vecat(&vec, 0) == 42);
	ft_vecclear(&vec);
	return (0);
}
