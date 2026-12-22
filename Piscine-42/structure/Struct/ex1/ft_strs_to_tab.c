/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/23 16:36:47 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/24 14:25:24 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "ft_stock_str.h"

int	ft_strlen(char *str)
{
	int (i) = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_strdup(char	*str)
{
	char	*temp;

	int (i) = 0;
	int (j) = 0;
	i = ft_strlen(str);
	temp = malloc ((i + 1) * sizeof(char));
	if (temp == NULL)
		return (NULL);
	temp[i] = '\0';
	while (j < i)
	{
		temp[j] = str[j];
		j++;
	}
	return (temp);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	t_stock_str	*res;

	int (i) = 0;
	if (av == NULL || ac <= 0)
		return (NULL);
	res = malloc ((ac + 1) * sizeof(t_stock_str));
	if (res == NULL)
		return (NULL);
	while (i < ac)
	{
		res[i].size = ft_strlen(av[i]);
		res[i].str = av[i];
		res[i].copy = ft_strdup(av[i]);
		i++;
	}
	res[i].size = 0;
	res[i].str = NULL;
	res[i].copy = NULL;
	return (res);
}
