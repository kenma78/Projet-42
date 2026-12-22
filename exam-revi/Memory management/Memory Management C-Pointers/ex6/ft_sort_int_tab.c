/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 17:27:38 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/08 17:54:32 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	s;
	int	tmp;

	i = 0;
	s = 0;
	while (i < size)
	{
		while (s < size)
		{
			if (tab[i] < tab[s])
			{
				tmp = tab[i];
				tab [i] = tab [s];
				tab [s] = tmp;
			}
			s++;
		}
		s = 0;
		i++;
	}
}
/*
int main()
{
	#include <stdio.h>
	int i = 0;
	int tab[6] = {6, 2, 1, 3, 5, 4};
	ft_sort_int_tab(tab, 6);
	while (i < 6)
	{
		printf("%d", tab[i]);
		i++;
	}
}
*/
