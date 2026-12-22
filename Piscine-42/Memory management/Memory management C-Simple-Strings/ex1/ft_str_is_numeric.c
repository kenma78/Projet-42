/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 10:38:42 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/10 10:56:01 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count(char *str)
{
	int	c;

	c = 0;
	while (str[c] != '\0')
	{
		c++;
	}
	return (c);
}

int	ft_str_is_numeric(char *str)
{
	int	i;
	int	c;

	i = 0;
	c = ft_count(str);
	if (c == 0)
		return (1);
	while (i < c)
	{
		if (str[i] >= '0' && str[i] <= '9')
			i++;
		else
			return (0);
	}
	return (1);
}
/*
int	main()
{
	#include <stdio.h>
	char str[] = "5254";
	printf("%d", ft_str_is_numeric(str));
}
*/
