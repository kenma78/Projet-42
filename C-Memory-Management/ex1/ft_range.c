/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 10:24:27 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/11 12:09:51 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	len;
	int	*tab;
	int	i;

	len = max - min;
	i = 0;
	if (len <= 0)
	{
		return (NULL);
	}
	else
	{
		tab = malloc((len) * sizeof(int));
		if (tab == NULL)
		{
			return (NULL);
		}
		while (i < len)
		{
			tab[i] = min;
			min++;
			i++;
		}
	}
	return (tab);
}
/*
int main()
{
	#include <stdio.h>
	int	*res;
	int	i, max, min, taille;
	
	i = 0;
	max = 3;
	min = 1;
	taille = max - min;
	res = ft_range(min, max);
	if (res == NULL)
	{
		printf("Null");
	}
	else
	{
		while (i < taille)
		{
			printf("%d", res[i]);
			i++;
		}
	}	
}
*/
