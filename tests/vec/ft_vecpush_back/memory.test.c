#include <assert.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	t_vector	vec;
	size_t		pushed = 0;

	ft_vecinit(&vec, sizeof(int), NULL);
	for (int i = 0; i < 3; i++)
		pushed += ft_vecpush_back(&vec, &i);
	assert(vec.size == pushed);
	ft_vecclear(&vec);
	return (0);
}
