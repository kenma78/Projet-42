/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmacedo <mmacedo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 11:47:20 by mmacedo           #+#    #+#             */
/*   Updated: 2026/08/23 19:22:50 by mmacedo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rosetta.h"
#include <stdlib.h>

int	ft_isspace(char c)
{
	return ((c >= 9 && c <= 13 ) || c == ' ');
}

int	find_semi_colon(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == ':')
			return (i);
		i++;
	}
	return (-1);
}

char	*get_value_from_line(int semi_index, char *line)
{
	int		i;
	int		len;
	int		j;
	char	*value;

	i = semi_index + 1;
	while (ft_isspace(line[i]))
		i++;
	len = i;
	while (line[len] && !ft_isspace(line[len]) && line[len] != '\n')
		len++;
	value = malloc(sizeof(*value) * (len - i + 1));
	if (!value)
		return (NULL);
	j = 0;
	len -= i;
	while (j < len)
	{
		value[j] = line[i];
		i++;
		j++;
	}
	value[j] = '\0';
	return (value);
}

t_dict	*fill_dict(int fd)
{
	char	*line;
	int		semi_index;
	t_dict	(*dict_head) = NULL;
	t_dict	*dict;

	line = get_next_line(fd);
	dict = dict_head;
	while (line)
	{
		semi_index = find_semi_colon(line);
		if (semi_index < 0 && line[0] != '\n')
			return (NULL);
		if (!dict)
		{
			dict_head = create_entry(ft_substr(line, 0, semi_index),
					get_value_from_line(semi_index, line));
			dict = dict_head;
		}
		else
			dict = push_entry(dict, ft_substr(line, 0, semi_index),
					get_value_from_line(semi_index, line));
		free(line);
		line = get_next_line(fd);
	}
	return (dict_head);
}
