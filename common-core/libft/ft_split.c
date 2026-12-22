/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:15:11 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/19 22:48:24 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:15:11 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/19 22:50:00 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static size_t	ft_wc(char const *str, char c)
{
	size_t (i) = 0;
	size_t (word) = 0;
	size_t (count) = 0;
	while (str[i] != '\0')
	{
		if (str[i] != c && word == 0)
		{
			word = 1;
			count++;
		}
		else if (str[i] == c)
			word = 0;
		i++;
	}
	return (count);
}

static size_t	ft_lenw(size_t *i, char const *str, char c)
{
	size_t (count) = 0;
	while (str[*i] == c && str[*i] != '\0')
		(*i)++;
	while (str[*i] != c && str[*i] != '\0')
	{
		count++;
		(*i)++;
	}
	return (count);
}

static void	ft_write(char const *str, size_t lenw, size_t start, char *res)
{
	size_t (i) = 0;
	while (i < lenw)
	{
		res[i] = str[start];
		start++;
		i++;
	}
	res[lenw] = '\0';
}

static char	**ft_free(char **res, size_t j)
{
	while (j > 0)
	{
		j--;
		free(res[j]);
	}
	free(res);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**res;

	size_t (wc) = 0;
	size_t (i) = 0;
	size_t (j) = 0;
	size_t (lenw) = 0;
	if (!s)
		return (NULL);
	wc = ft_wc(s, c);
	res = malloc((wc + 1) * sizeof(char *));
	if (!res)
		return (NULL);
	res[wc] = NULL;
	while (j < wc)
	{
		lenw = ft_lenw(&i, s, c);
		res[j] = malloc((lenw + 1) * sizeof(char));
		if (!res[j])
			return (ft_free(res, j));
		ft_write(s, lenw, i - lenw, res[j]);
		j++;
	}
	return (res);
}
/*#include <stdio.h>
int	main(void)
{
	char	**tab;
	size_t	i;

	tab = ft_split("  Bonjour je   suis  ", ' ');
	if (!tab)
		return (1);
	i = 0;
	while (tab[i])
	{
		printf("[%s]\n", tab[i]);
		free(tab[i]);
		i++;
	}
	free(tab);
	return (0);
}*/
