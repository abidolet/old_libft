/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 00:32:37 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/15 16:10:37 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ALGO_H
# define ALGO_H

# include <sys/types.h>

void	ft_qsort(void *base, size_t n, size_t size,
			int (*cmp)(const void *, const void *));
void	ft_swap(void *a, void *b, size_t size);

#endif
