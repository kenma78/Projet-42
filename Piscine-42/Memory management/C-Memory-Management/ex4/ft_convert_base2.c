/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/15 15:15:16 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/15 15:38:24 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	count(char *base);
int	ft_taille_m(int nb, char *base_to);

char	*ft_zero(void)
{
	char	*desti;

	desti = malloc(2 * sizeof(int));
	if (desti == NULL)
		return (NULL);
	desti[0] = '0';
	desti[1] = '\0';
	return (desti);
}

char	*ft_final(int nb, char *base_to, char *desti, int negatif)//Fin
{
	int	c;
	int	u;
	int	i;

	c = count(base_to);
	i = ft_taille_m(nb, base_to);
	if (negatif == 1)
		i++;
	desti[i] = '\0';
	while (nb != 0)
	{
		u = nb % c;
		desti[i - 1] = base_to[u];
		nb = nb / c;
		i--;
	}
	if (negatif == 1)
		desti[0] = '-';
	return (desti);
}
