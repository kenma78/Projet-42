/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 17:40:17 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/14 17:40:17 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	ft_taille(long a)
{
	int (taille) = 0;
	if (a < 0)
	{
		taille++;
		a = -a;
	}
	while (a > 0)
	{
		a /= 10;
		taille++;
	}
	return (taille);
}

char	*ft_itoa(int n)
{
	char	*res;

	long (a) = n;
	int (taille) = ft_taille(n);
	if (n == 0)
		return (ft_strdup("0"));
	res = malloc((taille + 1) * sizeof(char));
	if (!res)
		return (NULL);
	if (a < 0)
	{
		res[0] = '-';
		a = -a;
	}
	res[taille] = '\0';
	taille--;
	while (a > 0)
	{
		res[taille] = a % 10 + 48;
		a /= 10;
		taille--;
	}
	return (res);
}

/*#include <stdio.h>
char	*ft_itoa(int n);

int	main(void)
{
	char	*s;

	s = ft_itoa(42);
	printf("%s\n", s);
	free(s);
	s = ft_itoa(-42);
	printf("%s\n", s);
	free(s);
	s = ft_itoa(0);
	printf("%s\n", s);
	free(s);
	s = ft_itoa(2147483647);
	printf("%s\n", s);
	free(s);
	s = ft_itoa(-2147483648);
	printf("%s\n", s);
	free(s);
	return (0);
}*/
