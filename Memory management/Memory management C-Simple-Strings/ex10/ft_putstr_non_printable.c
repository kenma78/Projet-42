/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 15:18:46 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/10 20:08:38 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_convert(unsigned char c)
{
	int	i;
	int	div;

	i = 92;
	write (1, &i, 1);
	i = (int)c;
	div = (i / 16);
	if (div <= 9)
		div += '0';
	else
		div += 87;
	write (1, &div, 1);
	i = i % 16;
	if (i <= 9)
	{
		i = i + '0';
		write (1, &i, 1);
	}
	else
	{
		i = i + 87;
		write (1, &i, 1);
	}
}

void	ft_putstr_non_printable(char *str)
{
	int				i;
	unsigned char	c;

	i = 0;
	while (str[i] != '\0')
	{
		c = (unsigned char)str[i];
		if (!(c >= ' ' && c <= '~'))
		{
			ft_convert(c);
		}
		else
		{
			write (1, &c, 1);
		}
		i++;
	}
}
/*
int main()
{
	char str[] = "Bonjour \n Salut Œ";
	ft_putstr_non_printable(str);
}
*/
