/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 13:31:02 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 17:16:33 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	*s;

	size_t (i) = 0;
	s = b;
	while (i < len)
	{
		s[i] = c;
		i++;
	}
	return (b);
}
/*#include <stdio.h>

int	main(void)
{
	char	b[10] = "abcdefghi";

	ft_memset(b, 'x', 4);
	printf("ft_memset : %s\n", b);
	return (0);
}*/
