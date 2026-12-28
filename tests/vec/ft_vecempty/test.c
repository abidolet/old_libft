#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecempty, empty)
{
	t_vector	vec = INTS(1);

	cr_assert_not(ft_vecempty(&vec));
	ft_vecclear(&vec);
	cr_assert(ft_vecempty(&vec));
	cr_assert(ft_vecempty(NULL));
}
