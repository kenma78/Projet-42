/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:25:19 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 17:16:24 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char		*s;
	const unsigned char	*c;

	size_t (i) = 0;
	s = dst;
	c = src;
	while (i < n)
	{
		s[i] = c[i];
		i++;
	}
	return (dst);
}
/*#include <stdio.h>
int main(void)
{
	char dst[100];
	ft_memcpy(dst, "abcdefghij", 5);
	printf("%s", dst);
}*/
