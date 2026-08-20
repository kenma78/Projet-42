/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 17:44:53 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/18 18:26:51 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	ct;
	int	i;
	int	start;
	int	temp;

	ct = 0;
	i = 0;
	while (to_find[ct] != '\0')
		ct++;
	if (ct == 0)
		return (str);
	while (str[i] != '\0')
	{
		start = i;
		temp = 0;
		while ((str[i] == to_find[temp]) && (temp < ct))
		{
			temp ++;
			i++;
		}
		if (temp == ct)
			return (&str[start]);
		i = start + 1;
	}
	return (NULL);
}
/*
int main()
{
	#include <stdio.h>
	char	str[] = "abc abcd abcdef";
	char	to_find[] = "abcde";
	printf("%s", ft_strstr(str, to_find));
}
*/
