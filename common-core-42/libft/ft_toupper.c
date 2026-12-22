/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:27:43 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 17:17:11 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c -= 32);
	return (c);
}
/*#include <stdio.h>
int main(void)
{
	int test1 = 'a';
	int test2 = 'A';
	printf("%d\n", ft_toupper(test1));
	printf("%d\n", ft_toupper(test2));
}
*/
