/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 20:19:50 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/20 10:27:02 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char *argv[])
{
	int	i;
	int	c;

	(void) argc;
	i = 1;
	c = 0;
	while (argv[i] != NULL)
	{
		while (argv[i][c] != '\0')
		{
			c++;
		}
		write (1, argv[i], c);
		write (1, "\n", 1);
		i++;
		c = 0;
	}
}
