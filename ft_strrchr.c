/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 11:44:07 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 17:17:02 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int (i) = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	while (i >= 0 && s[i] != c)
	{
		i--;
	}
	if (i == -1)
		return (NULL);
	return ((char *)&s[i]);
}
/*int main(void)
{
	const char s[] = "Bonjour bip boup";
	int a = '0';
	printf("%s", ft_strrchr(s, a));
}*/
