/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmacedo <mmacedo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 15:49:14 by mmacedo           #+#    #+#             */
/*   Updated: 2026/08/23 18:36:25 by mmacedo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "rosetta.h"

int	get_vector_len(char **strs, int size)
{
	int	i;
	int	string_len;
	int	vector_len;

	if (size <= 0)
		return (0);
	i = 0;
	vector_len = 0;
	while (i < size)
	{
		string_len = 0;
		while (strs[i][string_len])
			string_len++;
		vector_len += string_len;
		i++;
	}
	return (vector_len);
}

int	cat_string(char *s1, char *s2, int j)
{
	int	i;

	i = 0;
	while (s2[i])
	{
		s1[j] = s2[i];
		j++;
		i++;
	}
	return (j);
}

char	*ft_strjoin_sep(int size, char **strs, char *sep)
{
	int		j;
	int		vector_len;
	char	*string;

	int (i) = 0;
	vector_len = get_vector_len(strs, size);
	if (size == 0)
	{
		size = 1;
		i = 1;
	}
	string = malloc(sizeof(char) * (vector_len + 1
				+ (ft_strlen(sep) * (size - 1))));
	if (!string)
		return (string);
	j = 0;
	while (i < size)
	{
		if (i != 0)
			j = cat_string(string, sep, j);
		j = cat_string(string, strs[i], j);
		i++;
	}
	string[j] = '\0';
	return (string);
}
