/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/26 14:51:02 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/26 17:37:58 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	is_sep(int c)
{
	if (c != ' ' && c != '-' && c != '&')
		return (1);
	return (0);
}

int	count_word(char *str)
{
	int (word) = 0;
	int (count) = 0;
	int (i) = 0;
	while (str[i] != '\0')
	{
		if ((is_sep(str[i]) == 0) && (word == 0))
		{
			count ++;
			word = 1;
		}
		else if ((is_sep(str[i]) == 1))
			word = 0;
		i++;
	}
	return (count);
}

int	len_count(int *i, char *str)
{
	int (count) = 0;
	while ((is_sep(str[*i]) == 1) && (str[*i] != '\0'))
	{
		(*i)++;
	}
	while ((is_sep(str[*i]) == 0) && (str[*i] != '\0'))
	{
		count++;
		(*i)++;
	}
	return (count);
}

void	ft_write(char *str, int count, int start, char *res)
{
	int (i) = 0;
	while (i < count)
	{
		res[i] = str[start];
		i++;
		start++;
	}
	res[i] = '\0';
}

char	**ft_split(char *str)
{
	int (wc) = 0;
	int (i) = 0;
	int (j) = 0;
	int (count);
	char **res;

	i = 0;
	wc = count_word(str);
	res = malloc((wc + 1) * sizeof(char *));
	if (res == NULL)
		return (NULL);
	res[wc] = NULL;
	while (j < wc)
	{
		count = len_count(&i, str);
		res[j] = malloc((count + 1) * sizeof(char));
		if (res[j] == NULL)
			return (NULL);
		ft_write(str, count, i - count, res[j]);
		j++;
	}
	return (res);
}

int main()
{
	#include <stdio.h>
	char	str[] = "Pomme Poire-Banane&-Fruit";
	char **res;
	int i;

	res = ft_split(str);
	if (res == NULL)
		printf("NULL");
	i = 0;
	while(res[i] != NULL)
	{
		printf("%s ", res[i]);
		i++;
	}
}
