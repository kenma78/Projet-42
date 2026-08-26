/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_any.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 12:39:15 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/22 19:29:12 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	ft_any(char **tab, int (*f)(char*))
{
	int	i;

	i = 0;
	while (tab[i] != NULL)
	{
		if (f(tab[i]) != 0)
			return (1);
		i++;
	}
	return (0);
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
	printf("%d", ft_any(tab, ft));
}
*/
