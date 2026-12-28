#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecpop_back, until_empty)
{
	t_vector	vec = INTS(1, 2);

	ft_vecpop_back(&vec);
	EXPECT(&vec, 1);
	ft_vecpop_back(&vec);
	ft_vecpop_back(&vec);
	ft_vecpop_back(NULL);
	cr_assert_eq(vec.size, 0);
	cr_assert_eq(g_deleted, 2);
	ft_vecclear(&vec);
}
