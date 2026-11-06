/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strnstr.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 12:19:41 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/06 12:59:55 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	unsigned int start;
	unsigned int temp;

	unsigned int (nl) = 0;
	unsigned int (i) = 0;
	while (little[nl] != 0)
	{
		nl++;
	}
	if (nl == 0)
		return ((char) big);
	while (i <= len)
	{
		start = i;
		temp = 0;
		while (big[i] == little[temp] && temp < nl)
		{
			i++;
			temp++;
		}
		if (temp == nl)
			return ((char *)&big[i]);
		return (NULL);
	}
}
#include <stdio.h>
int main(void)
{
    char *big = "Hello world";
    char *result = ft_strnstr(big, "lo", 10);

    printf("%s\n", result);
    return (0);
}
