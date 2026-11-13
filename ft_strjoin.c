/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 18:15:01 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 18:35:42 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	char		*res;

	int (i) = 0;
	int (s) = 0;
	if (!s1 || !s2)
		return (NULL);
	res = malloc(((ft_strlen(s1) + ft_strlen(s2)) + 1) * sizeof(char));
	if (!res)
		return (NULL);
	i = 0;
	while (s1[i] != '\0')
	{
		res[s] = s1[i];
		i++;
		s++;
	}
	i = 0;
	while (s2[i] != '\0')
	{
		res[s] = s2[i];
		s++;
		i++;
	}
	res[s] = '\0';
	return (res);
}
/*#include <stdio.h>
int main()
{
	printf("%s", ft_strjoin("Bonjour", "je suis"));
}*/
