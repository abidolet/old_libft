#include <criterion/criterion.h>
#include "libft.h"
#include "../utils.h"

Test(ft_reverse, part)
{
	int	a[] = {1, 2, 3, 4, 5};

	ft_reverse(ALGO(a), 1, 3);
	EXPECT(a, 1, 4, 3, 2, 5);
	ft_reverse(ALGO(a), 0, 4);
	EXPECT(a, 5, 2, 3, 4, 1);
	ft_reverse(ALGO(a), 0, 1);
	EXPECT(a, 2, 5, 3, 4, 1);
	ft_reverse(ALGO(a), 2, 2);
	EXPECT(a, 2, 5, 3, 4, 1);
}
