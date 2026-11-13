/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:51:21 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 17:16:36 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int (i) = 0;
	while (s[i] != '\0' && s[i] != c)
		i++;
	if (s[i] != '\0')
		return ((char *)&s[i]);
	return (NULL);
}
/*int main(void)
{
	const char s[] = "Bonjour bip boup";
	int a = 'b';
	printf("%s", ft_strchr(s, a));
}
*/
