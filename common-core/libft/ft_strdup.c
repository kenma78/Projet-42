/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 16:25:51 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 17:16:39 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

char	*ft_strdup(const char *s1)
{
	const char	*st1;
	char		*res;

	int (len) = 0;
	st1 = s1;
	while (st1[len] != '\0')
	{
		len++;
	}
	res = malloc ((len + 1) * sizeof(char));
	if (!res)
		return (NULL);
	len = 0;
	while (st1[len] != '\0')
	{
		res[len] = st1[len];
		len++;
	}
	res[len] = '\0';
	return (res);
}
/*#include <stdio.h>

int	main(void)
{
	char	*s;
	char	*copie;

	s = "hello";
	copie = ft_strdup(s);
	if (!copie)
		return (1);
	printf("%s\n", copie);
	free(copie);
	return (0);
}*/
