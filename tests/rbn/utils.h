#ifndef RBN_UTILS_H
#define RBN_UTILS_H

#include <criterion/criterion.h>
#include <stdlib.h>
#include "libft/rbn.h"

static t_rbn	g_nil;
static t_rbn	g_root;
static t_rbn	g_left;
static t_rbn	g_right;
static t_rbn	g_left_left;
static t_rbn	g_left_right;

static inline void	link_node(t_rbn *node, t_rbn *parent, t_rbn *left, t_rbn *right)
{
	node->node = (t_node){&left->node, &right->node, &parent->node};
	node->color = RBT_RED;
}

static inline void	setup(void)
{
	link_node(&g_nil, &g_nil, &g_nil, &g_nil);
	g_nil.color = RBT_BLACK;
	link_node(&g_root, &g_nil, &g_left, &g_right);
	link_node(&g_left, &g_root, &g_left_left, &g_left_right);
	link_node(&g_right, &g_root, &g_nil, &g_nil);
	link_node(&g_left_left, &g_left, &g_nil, &g_nil);
	link_node(&g_left_right, &g_left, &g_nil, &g_nil);
}

static inline void	count_deleted(void *data)
{
	(*(int *)data)++;
}

static inline void	expect_links(t_rbn *node, t_rbn *parent, t_rbn *left, t_rbn *right)
{
	cr_assert_eq(node->node.parent, &parent->node);
	cr_assert_eq(node->node.left, &left->node);
	cr_assert_eq(node->node.right, &right->node);
}

static inline t_rbn	*new_node(int *data, t_rbn *left, t_rbn *right)
{
	t_rbn	*node = malloc(sizeof(t_rbn));

	link_node(node, &g_nil, left, right);
	node->data = data;
	return (node);
}

static inline void	expect_rotated_right(t_rbn *root)
{
	cr_assert_eq(root, &g_left);
	expect_links(&g_left, &g_nil, &g_left_left, &g_root);
	expect_links(&g_root, &g_left, &g_left_right, &g_right);
	expect_links(&g_left_right, &g_root, &g_nil, &g_nil);
	expect_links(&g_left_left, &g_left, &g_nil, &g_nil);
}

static inline void	expect_unchanged(t_rbn *root)
{
	cr_assert_eq(root, &g_root);
	expect_links(&g_root, &g_nil, &g_left, &g_right);
	expect_links(&g_left, &g_root, &g_left_left, &g_left_right);
	expect_links(&g_left_right, &g_left, &g_nil, &g_nil);
}

#endif
