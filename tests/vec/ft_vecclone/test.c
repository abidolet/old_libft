#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_vecclone, independent_and_not_owner)
{
	t_vector	vec = INTS(1, 2);
	t_vector	*clone = ft_vecclone(&vec);

	EXPECT(clone, 1, 2);
	cr_assert_null(clone->del);
	*(int *)ft_vecat(clone, 0) = 42;
	EXPECT(&vec, 1, 2);
	ft_vecclear(clone);
	free(clone);
	ft_vecclear(&vec);
	clone = ft_vecclone(&vec);
	cr_assert_eq(clone->size, 0);
	free(clone);
	cr_assert_null(ft_vecclone(NULL));
}
