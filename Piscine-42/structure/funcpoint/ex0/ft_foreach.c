/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 10:40:54 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/22 19:25:47 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	i = 0;
	while (i < length)
	{
		f(tab[i]);
		i++;
	}
}
/*
void	ft_42(int i)
{
	#include <stdio.h>
	i += 42;
	printf("%d ", i);
}

int	main()
{
	int tab[] = {0, 1, 2 , 3 , 4, 5};
	ft_foreach(tab, 7, &ft_42);
}
*/
