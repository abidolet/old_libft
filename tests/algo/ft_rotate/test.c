#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_rotate, both_sides)
{
	int	a[] = {1, 2, 3, 4, 5};

	ft_rotate(ALGO(a), 2, 1);
	EXPECT(a, 4, 5, 1, 2, 3);
	ft_rotate(ALGO(a), 2, -1);
	EXPECT(a, 1, 2, 3, 4, 5);
	ft_rotate(ALGO(a), 6, 1);
	EXPECT(a, 5, 1, 2, 3, 4);
	ft_rotate(ALGO(a), 5, -1);
	EXPECT(a, 5, 1, 2, 3, 4);
	ft_rotate(ALGO(a), 1, 0);
	EXPECT(a, 5, 1, 2, 3, 4);
}
