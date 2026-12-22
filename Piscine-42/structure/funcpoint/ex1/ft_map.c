/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 12:27:30 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/22 19:28:36 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_map(int *tab, int length, int (*f)(int))
{
	int	*res;
	int	i;

	i = 0;
	res = malloc((length + 1) * sizeof(int));
	while (i < length)
	{
		res[i] = f(tab[i]);
		i++;
	}
	return (res);
}
/*
int	ft_42(int i)
{
	i += 42;
	return (i);
}

int	main()
{
	#include <stdio.h>
	int *res;
	int i = 0;
	int tab[] = {0, 1, 2 , 3 , 4, 5};
	res = ft_map(tab, 6, &ft_42);
	while (i < 6)
	{
		printf("%d ", res[i]);
		i++;
	}
}
*/
