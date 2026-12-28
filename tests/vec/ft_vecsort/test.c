#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecsort, order)
{
	t_vector	vec = INTS(5, 3, 9, 1, 3);

	ft_vecsort(&vec, compare);
	EXPECT(&vec, 1, 3, 3, 5, 9);
	ft_vecsort(&vec, NULL);
	ft_vecsort(NULL, compare);
	ft_vecclear(&vec);
	ft_vecsort(&vec, compare);
}
