/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 19:21:31 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/06 10:20:31 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_write(int a, int b)
{
	char	c;
	char	d;
	char	e;
	char	f;

	c = (a / 10) + '0';
	d = (a % 10) + '0';
	e = (b / 10) + '0';
	f = (b % 10) + '0';
	write (1, &c, 1);
	write (1, &d, 1);
	write (1, " ", 1);
	write (1, &e, 1);
	write (1, &f, 1);
	if (!(a == 98 && b == 99))
	{
		write (1, ", ", 2);
	}
}

void	ft_print_comb2(void)
{
	int	a;
	int	b;

	a = 0;
	b = 1;
	while (a <= 98)
	{
		b = a + 1;
		while (b <= 99)
		{
			ft_write(a, b);
			b++;
		}
		a++;
	}
}
/*int main()
{
	ft_print_comb2();
}
*/
