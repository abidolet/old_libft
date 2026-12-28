#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

Test(ft_lstdelone, only_one_node)
{
	t_list	*lst = LIST(1, 2);
	t_list	*second = lst->next;

	ft_lstdelone(lst, free);
	EXPECT(second, 2);
	ft_lstdelone(second, free);
	ft_lstdelone(NULL, free);
}
