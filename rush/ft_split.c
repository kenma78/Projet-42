/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmacedo <mmacedo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 16:25:05 by mmacedo           #+#    #+#             */
/*   Updated: 2026/08/23 19:20:56 by mmacedo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	is_in_set(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int	count__word(char *str, char *charset)
{
	int	word_count;
	int	in_word;
	int	i;

	i = 0;
	in_word = 0;
	word_count = 0;
	while (str[i])
	{
		if (in_word == 0 && !is_in_set(str[i], charset))
		{
			word_count++;
			in_word = 1;
		}
		if (in_word == 1 && is_in_set(str[i], charset))
			in_word = 0;
		i++;
	}
	return (word_count);
}

char	*allocate(char *str, char *charset)
{
	int		i;
	int		len;
	int		j;
	char	*result;

	i = 0;
	while (is_in_set(str[i], charset))
		i++;
	len = i;
	while (!is_in_set(str[len], charset) && str[len])
		len++;
	result = malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	j = 0;
	while (i < len)
	{
		result[j] = str[i];
		j++;
		i++;
	}
	result[j] = '\0';
	return (result);
}

char	**ft_split(char *str, char *charset)
{
	char	**result;
	int		word_count;
	int		j;
	int		i;

	i = 0;
	word_count = count__word(str, charset);
	result = malloc(sizeof(char *) * (word_count + 1));
	if (!result)
		return (NULL);
	j = 0;
	while (i < word_count)
	{
		while (is_in_set(str[j], charset))
			j++;
		result[i] = allocate(&str[j], charset);
		if (!result[i])
			return (NULL);
		while (!is_in_set(str[j], charset) && str[j])
			j++;
		i++;
	}
	result[i] = NULL;
	return (result);
}
