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

#include "libft/str.h"
#include <stdlib.h>

/**
 * @brief Counts the number of words in a string separated by a delimiter.
 * 
 * @param s The input string.
 * @param c The delimiter character.
 * @return size_t The number of words.
 */
static size_t	count_words(const char *s, char c)
{
	size_t	res;

	res = 0;
	while (*s)
	{
		res++;
		while (*s && *s != c)
			s++;
		while (*s && *s == c)
			s++;
	}
	return (res);
}

/**
 * @brief Frees a NULL-terminated array of strings and sets the pointer to NULL.
 * 
 * @param arr The array of strings to free.
 * @return void* NULL.
 */
void	*free_arr(void **arr)
{
	size_t	i;

	if (!arr)
		return (NULL);
	i = 0;
	while (arr[i])
		free(arr[i++]);
	free(arr);
	arr = NULL;
	return (NULL);
}

/**
 * @brief Splits a string into an array of strings separated by a delimiter.
 * 
 * @param s The input string.
 * @param c The delimiter character.
 * @return char** A NULL-terminated array of strings.
 * @return NULL if the input string is NULL or if memory allocation fails.
 */
char	**ft_split(const char *s, char c)
{
	char		**res;
	size_t		i;
	const char	*tmp;

	if (!s)
		return (NULL);
	while (*s && *s == c)
		s++;
	res = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!res)
		return (NULL);
	i = 0;
	while (*s)
	{
		tmp = s;
		while (*s && *s != c)
			s++;
		res[i] = ft_strndup(tmp, (size_t)(s - tmp));
		if (!res[i++])
			return (free_arr((void **)res));
		while (*s && *s == c)
			s++;
	}
	res[i] = NULL;
	return (res);
}
