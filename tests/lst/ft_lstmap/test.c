#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"
#include "../utils.h"

static void	*doubled(void *n)
{
	return (n ? box(*(int *)n * 2) : NULL);
}

Test(ft_lstmap, new_list)
{
	t_list	*lst = LIST(1, 2, 3);
	t_list	*mapped = ft_lstmap(lst, doubled, free);

	EXPECT(mapped, 2, 4, 6);
	EXPECT(lst, 1, 2, 3);
	ft_lstclear(&mapped, free);
	cr_assert_null(ft_lstmap(NULL, doubled, free));
	cr_assert_null(ft_lstmap(lst, NULL, free));
	ft_lstclear(&lst, free);
}

Test(ft_lstmap, null_content_is_not_an_error)
{
	t_list	*lst = LIST(1, 2, 3);
	t_list	*mapped;

	free(lst->next->content);
	lst->next->content = NULL;
	mapped = ft_lstmap(lst, doubled, free);
	cr_assert_eq(ft_lstsize(mapped), 3);
	cr_assert_null(mapped->next->content);
	cr_assert_eq(*(int *)mapped->next->next->content, 6);
	ft_lstclear(&mapped, free);
	ft_lstclear(&lst, free);
}
