/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 11:06:57 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/10 11:08:49 by keyeh            ###   ########.fr       */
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

int	ft_str_is_uppercase(char *str)
{
	int	i;
	int	c;

	i = 0;
	c = ft_count(str);
	if (c == 0)
		return (1);
	while (i < c)
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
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
	char str[] = "AGJH";
	printf("%d", ft_str_is_uppercase(str));
}
*/
