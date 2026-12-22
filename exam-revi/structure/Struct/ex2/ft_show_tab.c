/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/23 18:15:05 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/25 15:32:05 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <unistd.h>
#include <stdlib.h>

void	ft_putnbr(int i)
{
	int	c;

	if (i >= 10)
		ft_putnbr(i / 10);
	c = i % 10 + '0';
	write (1, &c, 1);
}

void	ft_show_tab(struct s_stock_str *par)
{
	int (i) = 0;
	int (j) = 0;
	while (par[i].str != NULL)
	{
		while (par[i].str[j] != '\0')
		{
			write (1, &par[i].str[j], 1);
			j++;
		}
		write (1, "\n", 1);
		j = 0;
		ft_putnbr(par[i].size);
		write (1, "\n", 1);
		while (par[i].copy[j] != '\0')
		{
			write (1, &par[i].copy[j], 1);
			j++;
		}
		write (1, "\n", 1);
		j = 0;
		i++;
	}
}
