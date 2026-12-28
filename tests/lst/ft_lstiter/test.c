#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

static void	increment(void *n)
{
	(*(int *)n)++;
}

Test(ft_lstiter, every_node)
{
	t_list	*lst = LIST(1, 2, 3);

	ft_lstiter(lst, increment);
	EXPECT(lst, 2, 3, 4);
	ft_lstiter(lst, NULL);
	ft_lstiter(NULL, increment);
	ft_lstclear(&lst, free);
}
