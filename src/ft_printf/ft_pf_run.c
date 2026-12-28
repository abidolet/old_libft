/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pf_run.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abidolet <abidolet@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 20:27:47 by abidolet          #+#    #+#             */
/*   Updated: 2026/04/30 18:26:22 by abidolet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/ft_printf.h"
#include "libft/is.h"
#include "libft/mem.h"
#include "libft/str.h"
#include "libft/to.h"
#include <stddef.h>

static bool	set_flag(t_data *data, char c)
{
	enum e_flags_type	flag;

	if (c == '-')
		flag = MINUS;
	else if (c == '0')
		flag = ZERO;
	else if (c == '#')
		flag = HASH;
	else if (c == ' ')
		flag = SPACE;
	else if (c == '+')
		flag = PLUS;
	else
		return (false);
	data->flags.type = (char)((unsigned int)data->flags.type
			| (unsigned int)flag);
	return (true);
}

static void	parse_flags(char *str, t_data *data)
{
	ft_bzero(&data->flags, sizeof(t_flags));
	while (*str)
	{
		if (*str == '.')
		{
			data->flags.type = (char)((unsigned int)data->flags.type
					| (unsigned int)DOT);
			data->flags.precision = 0;
			if (ft_isdigit(*++str))
				data->flags.precision = (size_t)ft_strtol(str, &str);
		}
		else if (set_flag(data, *str))
			str++;
		else if (ft_isdigit(*str))
			data->flags.width = (size_t)ft_strtol(str, &str);
		else
			break ;
	}
	if (ft_pf_has(data, MINUS))
		data->flags.type = (char)((unsigned int)data->flags.type
				& ~(unsigned int)ZERO);
	data->fmt = str;
}

/**
 * @brief Format the whole string and store the result in the buffer.
 * 
 * @param data	The formatting state, holding the format, buffer and arguments.
 * @note The total length is stored in data->n, even if the buffer is too small.
 * @note The buffer is not NUL-terminated.
 */
void	ft_pf_run(t_data *data)
{
	char	*tmp;

	while (*data->fmt)
	{
		tmp = ft_strchr(data->fmt, '%');
		if (!tmp)
		{
			ft_pf_copy(data, data->fmt, ft_strlen(data->fmt));
			break ;
		}
		ft_pf_copy(data, data->fmt, (size_t)(tmp - data->fmt));
		parse_flags(tmp + 1, data);
		ft_pf_handle_type(data);
	}
}
