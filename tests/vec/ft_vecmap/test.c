#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

static void	*doubled(void *n)
{
	static int	result;

	result = *(int *)n * 2;
	return (&result);
}

Test(ft_vecmap, new_vector)
{
	t_vector	vec = INTS(1, 2, 3);
	t_vector	*mapped = ft_vecmap(&vec, doubled);

	EXPECT(mapped, 2, 4, 6);
	EXPECT(&vec, 1, 2, 3);
	ft_vecclear(mapped);
	free(mapped);
	cr_assert_null(ft_vecmap(&vec, NULL));
	cr_assert_null(ft_vecmap(NULL, doubled));
	ft_vecclear(&vec);
}

static void	*null_after_two(void *n)
{
	if (*(int *)n > 2)
		return (NULL);
	return (n);
}

Test(ft_vecmap, function_returning_null)
{
	t_vector	vec = INTS(1, 2, 3);

	cr_assert_null(ft_vecmap(&vec, null_after_two));
	cr_assert_eq(g_deleted, 2);
	EXPECT(&vec, 1, 2, 3);
	ft_vecclear(&vec);
}
