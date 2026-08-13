/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 18:04:32 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/11 10:05:57 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		len;
	int		i;
	char	*new;

	len = 0;
	i = 0;
	while (src[len] != '\0')
	{
		len++;
	}
	new = malloc((len + 1) * sizeof(char));
	if (new == NULL)
		return (NULL);
	while (i < len)
	{
		new[i] = src[i];
		i++;
	}
	return (new);
}
/*
int	main()
{
	#include <stdio.h>
	char	*res;
	res  = ft_strdup("Test bip boup");
	printf("%s", res);
	free(res);
}
*/	
