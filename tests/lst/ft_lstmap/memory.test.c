#include <assert.h>
#include <stdlib.h>
#include "libft.h"

static void	*copy(void *s)
{
	return (ft_strdup(s));
}

int	main(void)
{
	t_list	last = {"b", NULL};
	t_list	first = {"a", &last};
	t_list	*mapped = ft_lstmap(&first, copy, free);

	assert(!mapped || ft_lstsize(mapped) == 2);
	ft_lstclear(&mapped, free);
	return (0);
}
