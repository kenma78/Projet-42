/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/26 14:51:02 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/26 17:13:24 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	is_sep(int c, char *charset)
{
	int (i) = 0;
	while (charset[i] != '\0')
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int	count_word(char *str, char *charset)
{
	int (word) = 0;
	int (count) = 0;
	int (i) = 0;
	while (str[i] != '\0')
	{
		if ((is_sep(str[i], charset) == 0) && (word == 0))
		{
			count ++;
			word = 1;
		}
		else if ((is_sep(str[i], charset) == 1))
			word = 0;
		i++;
	}
	return (count);
}

int	len_count(int *i, char *str, char *charset)
{
	int (count) = 0;
	while ((is_sep(str[*i], charset) == 1) && (str[*i] != '\0'))
	{
		(*i)++;
	}
	while ((is_sep(str[*i], charset) == 0) && (str[*i] != '\0'))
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

char	**ft_split(char *str, char *charset)
{
	int (wc) = 0;
	int (i) = 0;
	int (j) = 0;
	int (count);
	char **res;

	i = 0;
	wc = count_word(str, charset);
	res = malloc((count + 1) * sizeof(char *));
	if (res == NULL)
		return (NULL);
	res[wc] = NULL;
	while (j < wc)
	{
		count = len_count(&i, str, charset);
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
	char	charset[] = " -&";
	char **res;
	int i;

	res = ft_split(str, charset);
	if (res == NULL)
		printf("NULL");
	i = 0;
	while(res[i] != NULL)
	{
		printf("%s ", res[i]);
		i++;
	}
}
