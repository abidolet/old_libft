/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 23:19:08 by abidolet          #+#    #+#             */
/*   Updated: 2025/02/15 23:19:08 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	ft_count_words(const char *s, char c)
{
	int	res;
	int	in_word;

	res = 0;
	in_word = 0;
	while (*s)
	{
		if (*s == c)
			in_word = 0;
		else if (!in_word)
		{
			res++;
			in_word = 1;
		}
		s++;
	}
	return (res);
}

static char	*ft_strndup(const char *s, char c)
{
	const char	*start;
	char		*res;
	size_t		i;

	start = s;
	while (*s && *s != c)
		s++;
	res = malloc(s - start + 1);
	if (!res)
		return (NULL);
	i = 0;
	while (start != s)
		res[i++] = *start++;
	return (res[i] = 0, res);
}

static void	free_all(char **res, int i)
{
	while (--i != -1)
		free(res[i]);
	free(res);
}

char	**ft_split(const char *s, char c)
{
	char		**res;
	int			i;

	if (!s)
		return (NULL);
	res = malloc(sizeof(char *) * (ft_count_words(s, c) + 1));
	if (!res)
		return (NULL);
	i = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
		{
			res[i] = ft_strndup(s, c);
			if (!res[i++])
				return (free_all(res, i), NULL);
			while (*s && *s != c)
				s++;
		}
	}
	return (res[i] = NULL, res);
}
