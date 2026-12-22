/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 12:08:59 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/19 21:58:52 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

int	ft_strncmp(const char *first, const char *second, size_t length )
{
	size_t (i) = 0;
	while ((i < length) && (first[i] != '\0') && (second[i] != '\0')
		&& (first[i] == second[i]))
		i++;
	if (i == length)
		return (0);
	if (first[i] != second[i])
		return ((unsigned char) first[i] - (unsigned char) second[i]);
	return (0);
}
/*#include <stdio.h>
int main()
{
	char s1[] = "Bon";
	char s2[] = "Bonjour";

	printf("%d", ft_strncmp(s1, s2, 5));
}*/
