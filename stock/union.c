/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   union.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/26 17:51:24 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/26 18:49:28 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int main(int argc, char **argv)
{
	int	(a) = 0;
	int	tab[256] = {0};

	if (argc == 3)
	{
		while (argv[1][a] != '\0')
		{
			tab[(unsigned char) argv[1][a]] = 1;
			a++;
		}
		a = 0;
		while (argv[2][a] != '\0')
		{
			tab[(unsigned char) argv[2][a]] = 1;
			a++;
		}
		a = 0;
		while (argv[1][a] != '\0')
		{
			if (tab[(unsigned char) argv[1][a]] == 1)
			{
				write (1, &argv[1][a], 1);
				tab[(unsigned char) argv[1][a]] = 0;
			}
			a++;
		}
		while (argv[2][a] != '\0')
		{
			if (tab[(unsigned char) argv[2][a]] == 1)
			{
				write (1, &argv[2][a], 1);
				tab[(unsigned char) argv[2][a]] = 0;
			}
			a++;
		}
	}
	write (1, "\n", 1);
}



