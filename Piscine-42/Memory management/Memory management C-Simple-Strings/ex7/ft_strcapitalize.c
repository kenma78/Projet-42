/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 14:13:43 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/10 14:44:58 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	cond(char d)
{
	int	a;

	a = 0;
	if ((d < 'A' || d > 'Z') && (d < 'a' || d > 'z') && (d < '0' || d > '9'))
	{
		a = 1;
	}
	return (a);
}

char	maj(char c)
{
	if (c >= 'a' && c <= 'z')
	{
		c -= 32;
	}
	return (c);
}

char	min(char c)
{
	if (c >= 'A' && c <= 'Z')
	{
		c += 32;
	}
	return (c);
}

char	*ft_strcapitalize(char *str)
{
	int	a;

	a = 0;
	if (str[a] >= 'a' && str[a] <= 'z')
	{
		str[a] = str[a] - 32;
	}
	while (str[a] != '\0')
	{
		if (cond(str[a]) == 1)
		{
			str[a + 1] = maj(str[a + 1]);
		}
		else
		{
			str[a + 1] = min(str[a + 1]);
		}
		a++;
	}
	return (str);
}
/*
int main()
{
	#include <stdio.h>
	char str[] = "hello, how are you doing? 42words forty-two; fifty+and+one";
	printf("%s", ft_strcapitalize(str));
}
*/
