/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:02:02 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 17:16:01 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*st;

	size_t (i) = 0;
	st = s;
	while (i < n)
	{
		st[i] = '\0';
		i++;
	}
}
/*#include <stdio.h>
int main()
{
	char st[] = "abcdefghij";
	ft_bzero(st, 5);
	int i = 0;
	while (i < 10)
	{
		printf("%d ", st[i]);
		i++;
	}
}*/
