/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 20:46:04 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/20 10:34:08 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	swap(char *argv[], int i, int c)
{
	char	*tmp;

	tmp = argv[i];
	argv[i] = argv[c];
	argv[c] = tmp;
}

void	ft_write(char *argv[])
{
	int	c;
	int	i;

	i = 1;
	while (argv[i] != NULL)
	{
		c = 0;
		while (argv[i][c] != '\0')
			c++;
		write (1, argv[i], c);
		write (1, "\n", 1);
		i++;
	}
}

int	main(int argc, char *argv[])
{
	int		i;
	int		c;
	int		a;

	(void) argc;
	i = 1;
	while (argv[i] != NULL)
	{
		c = i + 1;
		while (argv[c] != NULL)
		{
			a = 0;
			while (argv[i][a] != '\0' && argv[c][a] != '\0' && argv[i][a]
					&& argv[i][a] == argv[c][a])
			{
				a++;
			}
			if (argv[i][a] > argv[c][a])
				swap(argv, i, c);
			c++;
		}
		i++;
	}
	ft_write(argv);
}
