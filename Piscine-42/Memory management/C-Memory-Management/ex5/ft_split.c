/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/15 15:53:40 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/15 18:33:09 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	is_charset(int c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i] != '\0')
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int	ft_wc(char *str, char *charset)
{
	int	i;
	int	word;
	int	count;

	word = 0;
	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		if ((is_charset(str[i], charset) == 0) && word == 0)
		{
			count++;
			word = 1;
		}
		else if ((is_charset(str[i], charset) == 1))
			word = 0;
		i++;
	}
	return (count);
}

int	ft_lenw(int *i, char *str, char *charset)
{
	int	count;

	while ((str[*i] != '\0') && (is_charset(str[*i], charset) == 1))
		(*i)++;
	count = 0;
	while ((str[*i] != '\0') && (is_charset(str[*i], charset) == 0))
	{
		(*i)++;
		count++;
	}
	return (count);
}

void	ft_copy(char *str, char *res, int start, int lenw)
{
	int	i;

	i = 0;
	while (i < lenw)
	{
		res[i] = str[start];
		start++;
		i++;
	}
	res[lenw] = '\0';
}

char	**ft_split(char *str, char *charset)
{
	int		nb;
	char	**res;
	int		i;
	int		j;
	int		lenw;

	nb = ft_wc(str, charset);
	res = malloc((nb + 1) * sizeof(char *));
	if (res == NULL)
		return (NULL);
	res[nb] = NULL;
	j = 0;
	i = 0;
	while (j < nb)
	{
		lenw = ft_lenw(&i, str, charset);
		res[j] = malloc((lenw + 1) * sizeof (char));
		if (res[j] == NULL)
			return (NULL);
		ft_copy(str, res[j], i - lenw, lenw);
		j++;
	}
	return (res);
}
/*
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
*/	

// VERSION GENERALE EXAM
/*
#include <stdlib.h>
#include <stdio.h>

int is_sep(int c)
{
    if (c == ' ' || c == '\t' || c == '\n')
        return 1;
    return 0;
    
}

int ft_wc(char *str)
{
    int i = 0;
    int word = 0;
    int count = 0;

    while (str[i] != '\0')
    {
        if ((is_sep(str[i]) == 0) && word == 0)
        {
            word = 1;
            count++;
        }
        else if (is_sep(str[i]) == 1)
            word = 0;
        i++;
    }
    return (count);
}

int ft_lenw(int *i, char *str)
{
    int count = 0;
    while ((is_sep(str[*i]) == 1) && str[*i] != '\0')
        (*i)++;
    while ((is_sep(str[*i]) == 0) && str[*i] != '\0')
    {
        count++;
        (*i)++;
    }
    return (count);
}

void    ft_write(char *str, int lenw, int start, char *res)
{
    int i = 0;
    while (i < lenw)
    {
        res[i] = str[start];
        start++;
        i++;
    }
    res[lenw] = '\0';
}
char	**ft_split(char *str)
{
    char **res;
	int wc = 0;
	int i = 0;
	int j = 0;
	int lenw = 0;
	
	wc = ft_wc(str);
	res = malloc ((wc + 1) * sizeof (char *));
	if (res == NULL)
	    return NULL;
	res[wc] = NULL;
	while (j < wc)
	{
	    lenw = ft_lenw(&i, str);
	    res[j] = malloc ((lenw + 1) * sizeof(char));
	    if (res[j] == NULL)
	        return NULL;
	    ft_write(str, lenw, i - lenw, res[j]);
	    j++;
	}
	return res;
}
*/
