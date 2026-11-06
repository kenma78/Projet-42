/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strnstr.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 12:19:41 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/06 16:11:31 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	start;
	size_t	temp;

	size_t (nl) = 0;
	size_t (i) = 0;
	while (little[nl] != '\0')
		nl++;
	if (nl == 0)
		return ((char *)big);
	while (i < len && big[i] != '\0')
	{
		start = i;
		temp = 0;
		while ((i + temp) < len && big[i + temp] == little[temp] && little[temp] != '\0')
            temp++;
        if (temp == nl)
            return ((char *)&big[start]);
        i++;
    }
    return (NULL);
}
#include <stdio.h>
int main(void)
{
    char *big = "Hello world";
    char *result = ft_strnstr(big, "test", 10);

    printf("%s\n", result);
    return (0);
}
