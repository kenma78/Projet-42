/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 17:03:41 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/08 19:04:13 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	debut;
	int	fin;
	int	tmp;

	debut = 0;
	fin = size - 1;
	while (debut < fin)
	{
		tmp = tab[debut];
		tab[debut] = tab [fin];
		tab[fin] = tmp;
		debut ++;
		fin --;
	}
}
/*
int main(void)
{
	#include <stdio.h>
	int i = 0;

	int tab[6] = {1, 2, 3, 4, 5, 6};
	while (i < 6)
	{
	
		printf("%d ", tab[i]);
		i++;
	}
	ft_rev_int_tab(tab, 6);
	
	i = 0;
	while (i < 6)
        {
                printf("%d ", tab[i]);
                i++;
        }
}
*/
