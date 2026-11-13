/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 13:47:20 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 17:15:57 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *theString)
{
	int (i) = 0;
	int (neg) = 0;
	int (res) = 0;
	while (theString[i] == ' ' || (theString[i] >= 9 && theString[i] <= 13))
		i++;
	if (theString[i] == '+' || theString[i] == '-')
	{
		if (theString[i] == '-')
			neg = 1;
		i++;
	}
	while (theString[i] >= '0' && theString[i] <= '9' && theString[i] != '\0')
	{
		res = res * 10 + (theString[i] - 48);
		i++;
	}
	if (neg == 1)
		res = -res;
	return (res);
}
/*int main()
{
	#include <stdio.h>
	char str[] = "  +4567dsoj";
	printf("%d", ft_atoi(str));
} */
