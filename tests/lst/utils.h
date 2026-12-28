#ifndef LST_UTILS_H
#define LST_UTILS_H

#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft.h"

#define COUNT(...) (sizeof((int []){__VA_ARGS__}) / sizeof(int))
#define LIST(...) list((int []){__VA_ARGS__}, COUNT(__VA_ARGS__))
#define EXPECT(lst, ...) expect(lst, (int []){__VA_ARGS__}, COUNT(__VA_ARGS__))

static inline void	*box(int n)
{
	int	*p = malloc(sizeof(int));

	*p = n;
	return (p);
}

static inline t_list	*list(const int *values, size_t n)
{
	t_list	*head = NULL;

	while (n--)
	{
		t_list	*node = malloc(sizeof(t_list));

		*node = (t_list){box(values[n]), head};
		head = node;
	}
	return (head);
}

static inline void	expect(t_list *lst, const int *values, size_t n)
{
	for (size_t i = 0; i < n; i++)
	{
		cr_assert_not_null(lst, "only %zu nodes", i);
		cr_assert_eq(*(int *)lst->content, values[i], "node %zu", i);
		lst = lst->next;
	}
	cr_assert_null(lst, "more than %zu nodes", n);
}

#endif
