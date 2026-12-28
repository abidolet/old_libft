#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecrotate, both_sides)
{
	t_vector	vec = INTS(1, 2, 3, 4);

	ft_vecrotate(&vec, 1, 1);
	EXPECT(&vec, 4, 1, 2, 3);
	ft_vecrotate(&vec, 2, -1);
	EXPECT(&vec, 2, 3, 4, 1);
	ft_vecclear(&vec);
	ft_vecrotate(&vec, 1, 1);
	ft_vecrotate(NULL, 1, 1);
}
