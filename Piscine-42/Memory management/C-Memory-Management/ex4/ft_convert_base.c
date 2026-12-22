/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 13:36:16 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/15 15:37:27 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_final(int nb, char *base_to, char *desti, int negatif);
char	*ft_zero(void);

int	count(char *base)//Sert a compter
{
	int	c;

	c = 0;
	while (base[c] != '\0')
		c++;
	return (c);
}

int	ft_cond(char *base)//verification des conditions
{
	int	c;
	int	i;
	int	j;
	int	cond;

	i = 0;
	j = 0;
	cond = 1;
	c = count (base);
	if (c <= 1)
		cond = 0;
	while (i < c)
	{
		j = i + 1;
		while (j < c)
		{
			if (base[i] == base[j])
				cond = 0;
			j++;
		}
		if (base[i] == '+' || base[i] == '-' || base[i] == ' ')
			cond = 0;
		i++;
	}
	return (cond);
}

int	ft_commun(char *nbr, char *base_from)//conversion en base commune decimale
{
	int	c;
	int	i;
	int	j;
	int	n;
	int	res;

	i = 0;
	res = 0;
	c = count(base_from);
	n = count(nbr);
	j = 0;
	if (nbr[0] == '-')
		i = 1;
	while (i < n)
	{
		while (base_from[j] != nbr[i])
			j++;
		res = res * c + j;
		j = 0;
		i++;
	}
	return (res);
}

int	ft_taille_m(int nb, char *base_to)//Calcul de la taille du malloc
{
	int	c;
	int	i;

	c = count(base_to);
	i = 0;
	while (nb != 0)
	{
		nb = nb / c;
		i++;
	}
	return (i);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int		negatif;
	int		nb;
	int		i;
	char	*desti;

	if (ft_cond(base_from) == 0)
		return (NULL);
	if (ft_cond(base_to) == 0)
		return (NULL);
	negatif = 0;
	if (nbr[0] == '-')
		negatif = 1;
	nb = ft_commun(nbr, base_from);
	if (nb == 0)
		return (ft_zero());
	i = ft_taille_m(nb, base_to);
	if (negatif == 1)
		i++;
	desti = malloc((i + 1) * sizeof(char));
	desti = ft_final(nb, base_to, desti, negatif);
	return (desti);
}
/*
int main ()
{
	#include <stdio.h>
	char nbr[] = "0";
	char *base_from = "0123456789";
	char *base_to = "0123456789abcdef";
	char *result;

    result = ft_convert_base(nbr, base_from, base_to);
    if (result == NULL)
	    printf("NULL");
    else
	    printf("%s", result);
}
*/
