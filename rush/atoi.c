/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 11:00:50 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/22 11:50:31 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	space(char *str)
{
	int	i;

	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || (str[i] == ' '))
		i++;
	return (i);
}

int	ft_neg(int total, int ncount)
{
	if (ncount == 1)
		total = -total;
	return (total);
}

int	ft_total(char *str, int i, int ncount)
{
	int	total;

	total = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		total = total * 10 + (str[i] - '0');
		i++;
	}
	total = ft_neg(total, ncount);
	return (total);
}

int	ft_atoi(char *str)
{
	int	i;
	int	ncount;
	int	total;

	i = 0;
	ncount = 0;
	total = 0;
	i = space(str);
	if (str[i] == '+')
	{
		if (!(str[i + 1] >= '0' && str[i + 1] <= '9'))
			return (0);
		i++;
	}
	if (str[i] == '-')
	{
		if (!(str[i + 1] >= '0' && str[i + 1] <= '9'))
			return (0);
		ncount++;
		i++;
	}
	total = ft_total(str, i, ncount);
	return (total);
}
/*
int main(int argc, char *argv[])
{
	#include <stdio.h>
	int	i;

	i = 0;
	i = ft_atoi(argv[1]);
	printf("%d", i);
}
*/
