/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 11:12:40 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/10 11:13:09 by keyeh            ###   ########.fr       */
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

int	ft_str_is_printable(char *str)
{
	int	i;
	int	c;

	i = 0;
	c = ft_count(str);
	if (c == 0)
		return (1);
	while (i < c)
	{
		if (str[i] >= 32 && str[i] <= 126)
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
	char str[] = "agj";
	printf("%d", ft_str_is_printable(str));
}
*/
