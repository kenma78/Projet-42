/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 11:07:29 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/11 14:08:21 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	*tab;
	int	len;
	int	i;

	len = max - min;
	i = 0;
	if (len <= 0)
	{
		*range = NULL;
		return (0);
	}
	else
	{
		tab = malloc((len) * sizeof(int));
		if (tab == NULL)
			return (-1);
		while (i < len)
		{
			tab[i] = min;
			min++;
			i++;
		}
	}
	*range = tab;
	return (len);
}
/*
int main()
{
	#include <stdio.h>
	int	*range;
	int	i, len;
	
	i = 0;
	len = ft_ultimate_range(&range, 5, 10);
	printf("La len est %d / ", len);
	if (range == NULL)
	{
		printf("Null");
	}
	else
	{
		while (i < len)
		{
			printf("%d", range[i]);
			i++;
		}
	free(range);
	}
}
*/
