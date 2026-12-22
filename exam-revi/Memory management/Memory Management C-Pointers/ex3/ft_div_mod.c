/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 15:56:33 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/08 15:56:35 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}
/*
int main()
{
	#include <stdio.h>
	int div;
	int mod;
	ft_div_mod(6, 4, &div, &mod);
	printf("la valeur du diviseur est %d et celui du reste est %d",  div, mod);
}
*/
