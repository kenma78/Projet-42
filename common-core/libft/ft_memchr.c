/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 15:28:56 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 17:16:19 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*st;

	size_t (i) = 0;
	st = s;
	while (i < n && st[i] != (unsigned char) c)
		i++;
	if (i != n)
		return ((void *)&st[i]);
	return (NULL);
}
/*#include <stdio.h>
int main()
{
	char	s[] = "abcdef";
	char	*res;

	res = ft_memchr(s, 'c', 6);
	if (res)
		printf("%s\n", res);
	else
		printf("NULL\n");
	return (0);
}*/
