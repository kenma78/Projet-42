/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:44:58 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 17:17:07 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c += 32);
	return (c);
}
/*#include <stdio.h>
int main(void)
{
	int test1 = 'a';
	int test2 = 'A';
	printf("%d\n", ft_tolower(test1));
	printf("%d\n", ft_tolower(test2));
}*/
