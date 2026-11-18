/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 17:03:33 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/18 20:09:14 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib>
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char    *res;

	size_t (i) = 0;
	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
		return (ft_strdup(""));
	if (len > ft_strlen(s) - start)
		len = ft_strlen(s) - start;
        res = malloc((len + 1) * sizeof(char));
        if (!res)
                return (NULL);
        while (i < len)
        {
                res[i] = s[start + i];
                i++;
        }
        res[i] = '\0';
        return (res);
}
#include <stdio.h>
int main(void)
{
        printf("%s", ft_substr("Bonjour", 1, 5));
}
/*#include <stdio.h>
int main(void)
{
	printf("%s", ft_substr("Bonjour", 1, 5));
}*/
