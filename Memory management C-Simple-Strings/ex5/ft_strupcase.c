/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 11:14:03 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/10 17:42:59 by keyeh            ###   ########.fr       */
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

char	*ft_strupcase(char *str)
{
	int	i;
	int	c;

	c = ft_count(str);
	i = 0;
	while (i < c)
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			str[i] -= 32;
		}
		i++;
	}
	return (str);
}
/*
int main()
{
	#include <stdio.h>
	char str[] = "abcdefghijKLMnopqrstuvwxyz";
	printf("%s", ft_strupcase(str));
}
*/
