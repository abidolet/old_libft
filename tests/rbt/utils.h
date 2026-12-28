#ifndef RBT_UTILS_H
#define RBT_UTILS_H

#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft/rbt.h"

#define COUNT(...) (sizeof((int []){__VA_ARGS__}) / sizeof(int))
#define TREE(...) new_tree((int []){__VA_ARGS__}, COUNT(__VA_ARGS__))
#define N 200

static inline int	compare(const void *a, const void *b)
{
	return (*(const int *)a - *(const int *)b);
}

static inline int	*box(int n)
{
	int	*p = malloc(sizeof(int));

	*p = n;
	return (p);
}

static inline t_rbt	*new_tree(const int *values, size_t n)
{
	t_rbt	*tree = ft_rbtnew(compare, free);

	for (size_t i = 0; i < n; i++)
		cr_assert(ft_rbtinsert(tree, box(values[i])));
	return (tree);
}

static inline void	destroy(t_rbt *tree)
{
	ft_rbtclear(tree);
	free(tree->nil);
	free(tree);
}

static inline size_t	black_height(t_rbt *tree, t_rbn *node, t_rbn *parent, size_t *size)
{
	size_t	left;
	size_t	right;

	if (node == tree->nil)
		return (1);
	(*size)++;
	cr_assert_eq(ft_rbnget_parent(node), parent, "wrong parent");
	cr_assert(node->color == RBT_BLACK || parent->color == RBT_BLACK, "red node under a red node");
	if (ft_rbnget_left(node) != tree->nil)
		cr_assert_lt(tree->cmp(ft_rbnget_left(node)->data, node->data), 0, "wrong order");
	if (ft_rbnget_right(node) != tree->nil)
		cr_assert_gt(tree->cmp(ft_rbnget_right(node)->data, node->data), 0, "wrong order");
	left = black_height(tree, ft_rbnget_left(node), node, size);
	right = black_height(tree, ft_rbnget_right(node), node, size);
	cr_assert_eq(left, right, "%zu black nodes on the left, %zu on the right", left, right);
	return (left + (node->color == RBT_BLACK));
}

static inline void	expect_valid(t_rbt *tree)
{
	size_t	size = 0;

	cr_assert_eq(tree->root->color, RBT_BLACK, "red root");
	cr_assert_eq(tree->nil->color, RBT_BLACK, "red nil");
	black_height(tree, tree->root, tree->nil, &size);
	cr_assert_eq(tree->size, size, "size is %zu for %zu nodes", tree->size, size);
}

#endif
