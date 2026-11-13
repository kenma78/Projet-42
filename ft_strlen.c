/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strlen.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 16:54:04 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/05 16:54:04 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

size_t	ft_strlen(const char *s)
{
	size_t (i) = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}
/*#include <stdio.h>
int main (void)
{
	char *s = "Bonjour";
	char *a = "test 1 2 3";
	printf("%zu\n", ft_strlen(s));
	printf("%zu\n", ft_strlen(a));
}*/
