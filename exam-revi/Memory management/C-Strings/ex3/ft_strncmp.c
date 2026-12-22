/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 15:49:03 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/19 15:45:45 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while ((i < n) && (s1[i] != '\0') && (s2[i] != '\0') && (s1[i] == s2[i]))
		i++;
	if (i == n)
		return (0);
	if (s1[i] != s2[i])
		return (s1[i] - s2[i]);
	return (0);
}
/*
int main()
{
	#include <stdio.h>
	char s1[] = "Bon";
	char s2[] = "Bonjour";

	printf("%d", ft_strncmp(s1, s2, 3));
}
*/
