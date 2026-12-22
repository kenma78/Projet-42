/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 17:10:24 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/22 19:19:13 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	way;

	i = 0;
	way = 0;
	while (i < length - 1)
	{
		if ((f(tab[i], tab[i + 1]) > 0) && way == 0)
			way = 1;
		if ((f(tab[i], tab[i + 1]) < 0) && way == 0)
			way = -1;
		if ((f(tab[i], tab[i + 1]) < 0) && way == 1)
			return (0);
		if ((f(tab[i], tab[i + 1]) > 0) && way == -1)
			return (0);
		i++;
	}
	if (way == 1)
		return (1);
	if (way == -1)
		return (1);
	return (1);
}
/*
int	ft_comp(int a, int b)
{
	if (a == b)
		return (0);
	if (a < b)
		return (1);
	if (a > b)
		return (-1);
}

int main()
{
	#include <stdio.h>
	int tab[] = {4, 4, 4, 4};
	printf("%d", ft_is_sort(tab, 4, ft_comp));
}
*/
