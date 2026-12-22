/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   isalnum.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 23:14:29 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/05 23:14:29 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')
		|| (c >= '0' && c <= '9'));
}
/*
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_isalnum('5'));
    printf("%d\n", ft_isalnum('A'));
    printf("%d\n", ft_isalnum('\n'));
}
*/
