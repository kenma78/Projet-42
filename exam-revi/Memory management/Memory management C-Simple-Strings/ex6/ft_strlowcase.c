/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 11:39:40 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/10 17:42:21 by keyeh            ###   ########.fr       */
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

char	*ft_strlowcase(char *str)
{
	int	i;
	int	c;

	c = ft_count(str);
	i = 0;
	while (i < c)
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			str[i] += 32;
		}
		i++;
	}
	return (str);
}
/*
int main()
{
	#include <stdio.h>
	char str[] = "ABCDEFGHIJKlmnOPQRSTUVWXYZ";
	printf("%s", ft_strlowcase(str));
}
*/
