/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:43:24 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 17:16:29 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char		*d;
	const unsigned char	*s;

	size_t (i) = 0;
	s = src;
	d = dst;
	if (s <= d)
	{
		while (len > 0)
		{
			len--;
			d[len] = s[len];
		}
	}
	else
	{
		while (i < len)
		{
			d[i] = s[i];
			i++;
		}
	}
	return (dst);
}
/*#include <stdio.h>
int main (void)
{
	char	a[] = "abcdef";
	char	b[] = "abcdef";

	ft_memmove(a + 2, a, 4);
	ft_memmove(b, b + 2, 4);
	printf("%s\n", a);
	printf("%s\n", b);
	return (0);
}*/
