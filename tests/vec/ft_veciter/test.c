#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

static void	increment(void *n)
{
	(*(int *)n)++;
}

Test(ft_veciter, every_element)
{
	t_vector	vec = INTS(1, 2, 3);

	ft_veciter(&vec, increment);
	EXPECT(&vec, 2, 3, 4);
	ft_veciter(&vec, NULL);
	ft_veciter(NULL, increment);
	ft_vecclear(&vec);
	ft_veciter(&vec, increment);
}
