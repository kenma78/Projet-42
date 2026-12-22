/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 15:37:06 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/19 16:07:58 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	negcount(char *str)
{
	int	i;
	int	negc;

	i = 0;
	negc = 0;
	while ((str[i] != '\0') && (!(str[i] >= '0' && str[i] <= '9')))
	{
		if (str[i] == '-')
			negc++;
		i++;
	}
	return (negc);
}

int	ft_atoi(char *str)
{
	int	i;
	int	total;
	int	negc;

	i = 0;
	total = 0;
	negc = 0;
	while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\v'
		|| str[i] == '\f' || str[i] == '\r')
	{
		i++;
	}
	while (str[i] == '+' || str[i] == '-')
	{
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		total = total * 10 + (str[i] - '0');
		i++;
	}
	negc = negcount(str);
	if (negc % 2 == 1)
		total = -total;
	return (total);
}
/*
int main()
{
	#include <stdio.h>
	char str[] = "  +-4567dsoj";
	printf("%d", ft_atoi(str));
}
*/
