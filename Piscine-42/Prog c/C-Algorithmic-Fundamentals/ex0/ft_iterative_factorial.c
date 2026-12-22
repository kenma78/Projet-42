/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/06 12:06:27 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/06 17:58:58 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	r;

	if (nb < 0)
	{
		return (0);
	}
	if (nb == 0)
	{
		return (1);
	}
	i = 1;
	r = 1;
	while (i <= nb)
	{
		r = r * i;
		i++;
	}
	return (r);
}
/*
int main ()
{
	printf("%d", ft_iterative_factorial());
	return (0);
}
*/
