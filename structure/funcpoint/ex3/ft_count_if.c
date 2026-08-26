/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 16:30:58 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/22 17:09:27 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int length, int (*f)(char*))
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (i < length)
	{
		if (f(tab[i]) != 0)
			count++;
		i++;
	}
	return (count);
}
/*
int ft(char *tab)
{
	(void) tab;
	return (0);
}

int main()
{
	#include <stdio.h>
	char *tab[] = {"dsddsfs", NULL};
	printf("%d", ft_count_if(tab, 1, ft));
}
*/
