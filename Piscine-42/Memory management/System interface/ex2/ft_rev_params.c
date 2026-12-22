/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 20:33:48 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/19 20:45:29 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char *argv[])
{
	int	i;
	int	c;

	(void) argc;
	i = 0;
	while (argv[i] != NULL)
	{
		i++;
	}
	i--;
	while (i > 0)
	{
		c = 0;
		while (argv[i][c] != '\0')
		{
			c++;
		}
		write (1, argv[i], c);
		write (1, "\n", 1);
		i--;
	}
}
