/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 15:46:03 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/08 15:46:53 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}
/*
int main()
{
	#include <stdio.h>
	int	a = 1;
	int	b = 2;
	printf("La valeur initiale de a est %d et la valeur de b est %d  ", a, b);
	ft_swap(&a, &b);
	printf("La valeur maintenant de a est %d et la valeur de b est %d", a, b  );
}
*/
