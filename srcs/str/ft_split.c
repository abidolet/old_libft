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

static int	count_words(const char *s, char c)
{
	int	res;
	int	in_word;

	res = 0;
	in_word = 0;
	while (*s)
	{
		if (*s++ == c)
			in_word = 0;
		else if (!in_word)
		{
			res++;
			in_word = 1;
		}
	}
	return (res);
}

static char	*ft_strcdup(char **s, char c)
{
	const char	*start;
	char		*res;
	size_t		i;

	start = *s;
	while (**s && **s != c)
		*s += 1;
	res = malloc(*s - start + 1);
	if (!res)
		return (NULL);
	i = 0;
	while (start != *s)
		res[i++] = *start++;
	res[i] = 0;
	return (res);
}

void	free_arr(void **arr)
{
	size_t	i;

	i = 0;
	while (arr[i])
		free(arr[i]);
	free(arr);
}

char	**ft_split(const char *s, char c)
{
	char	**res;
	int		i;

	if (!s)
		return (NULL);
	res = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!res)
		return (NULL);
	i = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (!*s)
			break ;
		res[i] = ft_strcdup((char **)&s, c);
		if (!res[i++])
		{
			free_arr((void **)res);
			return (NULL);
		}
	}
	res[i] = NULL;
	return (res);
}
