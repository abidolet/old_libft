#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecreverse, order)
{
	t_vector	vec = INTS(1, 2, 3, 4);

	ft_vecreverse(&vec);
	EXPECT(&vec, 4, 3, 2, 1);
	ft_vecclear(&vec);
	ft_vecreverse(&vec);
	ft_vecreverse(NULL);
}
