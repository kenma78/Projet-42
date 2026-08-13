/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/06 16:18:56 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/06 17:58:08 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	c;
	int	res;

	if (power < 0)
	{
		return (0);
	}
	if (power == 0)
	{
		return (1);
	}
	c = 1;
	res = 1;
	while (c <= power)
	{
		res *= nb;
		c++;
	}
	return (res);
}
/*
int main()
{
	printf("%d", ft_iterative_power(int (nb), int (power));
}
*/
