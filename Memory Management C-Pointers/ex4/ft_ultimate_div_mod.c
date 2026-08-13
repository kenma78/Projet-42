/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 16:11:03 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/08 16:11:04 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	tmpa;
	int	tmpb;

	tmpa = *a;
	tmpb = *b;
	*a = tmpa / tmpb;
	*b = tmpa % tmpb;
}
/*
int	main()
{
	#include <stdio.h>
	int a = 7;
	int b = 3;
	ft_ultimate_div_mod(&a, &b);
	printf("La valeur de a est %d et la valeur de b est %d", a, b);
}
*/
