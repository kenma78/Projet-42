/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/16 19:07:03 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/19 15:32:47 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0' && s1[i] == s2[i])
	{
		i++;
	}
	if (s1[i] != s2[i])
		return (s1[i] - s2[i]);
	return (0);
}
/*
int main()
{
	#include <stdio.h>
	char s1[] = "Bonjou";
	char s2[] = "Bonjour";

	printf("%d", ft_strcmp(s1, s2));
}
*/
