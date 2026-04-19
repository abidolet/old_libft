/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rbt.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 18:29:03 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/19 21:35:00 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RBT_H
# define RBT_H

/* ============================================ */
/*                     RULES                    */
/* ============================================ */

/* ----- Each node is either red or black ----- */

/* -- The root and the leaves (nil) are black - */

/* ---- Red nodes cannot have red children ---- */

/* --- Every path from a node to its leaves --- */
/* - must have the same number of black nodes - */

# include "libft/rbn.h"

typedef struct s_rbt
{
	struct s_rbn	*root;
	struct s_rbn	*nil;
	size_t			size;
	int				(*cmp)(const void *, const void *);
	void			(*del)(void *);
}	t_rbt;

t_rbt	*ft_rbtnew(
			int (*cmp)(const void *, const void *), void (*del)(void *));
void	ft_rbtinit(t_rbt *tree, t_rbn *nil,
			int (*cmp)(const void *, const void *), void (*del)(void *));
void	ft_rbtattach(t_rbt *tree, t_rbn *node, t_rbn *pos);
void	ft_rbtdetach(t_rbt *tree, t_rbn *node, t_rbn *pos);
void	ft_rbtclear(t_rbt *tree);
void	ft_rbtinsert(t_rbt *rbt, void *data);
void	ft_rbtdelete(t_rbt *tree, void *data);
void	*ft_rbtmin(t_rbt *tree);
void	*ft_rbtmax(t_rbt *tree);
t_rbn	*ft_rbtfind(t_rbt *tree, const void *data);

#endif
