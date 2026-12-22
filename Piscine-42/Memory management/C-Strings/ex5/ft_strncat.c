/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 16:54:39 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/18 18:24:51 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	srccount(char *src)
{
	unsigned int	a;

	a = 0;
	while (src[a] != '\0')
	{
		a++;
	}
	return (a);
}

void	ft(int *c, unsigned int nb, char *src, char *dest)
{
	unsigned int	i;
	unsigned int	a;

	i = 0;
	a = srccount(src);
	if (a < nb)
	{
		while (src[i] != '\0')
		{
			dest[*c] = src[i];
			i++;
			(*c)++;
		}
	}
	else
	{
		while (i < nb)
		{
			dest[*c] = src[i];
			i++;
			(*c)++;
		}
	}
}

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	int	c;

	c = 0;
	while (dest[c] != '\0')
	{
		c++;
	}
	ft(&c, nb, src, dest);
	dest[c] = '\0';
	return (dest);
}
/*
int main()
{
	#include <stdio.h>
	char	dest[] = "Bonjour";
	char	src[] = "test 42";

	printf("%s", ft_strncat(dest, src, 4));
}
*/
