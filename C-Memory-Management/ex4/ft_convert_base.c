/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 13:36:16 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/12 20:06:51 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	count(char *base) //Sert a compter
{
	int	c;

	c = 0;
	while (base[c] != '\0')
		c++;
	return (c);
}

int	ft_cond(char *base) // verification des conditions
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

int	ft_commun(char *nbr, char *base_from) //conversion en base commune decimale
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


int	ft_taille_m(int nb, char *base_to) //Calcul de la taille du malloc
{
	int     c;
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

char	*ft_final(int nb, char *base_to, char *desti) //Servira a enregistrer le bonne base dans le malloc
{
	int	c;
	int	u;
	int	i;

	c = count(base_to);
	i = ft_taille_m(nb, base_to);
	desti[i] = '\0';
	while (nb != 0)
	{
		u = nb % c;
		desti[i - 1] = base_to[u];
		nb = nb / c;
		i--;
	}
	return (desti);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int	cond;
	int	nb;
	int	i;
	char	*desti;

	if (ft_cond(base_from) == 0)
		return (NULL);
	if (ft_cond(base_to) == 0)
		return (NULL);
	nb = ft_commun(nbr, base_from);
	if (nb == 0)
		return (0);
	i = ft_taille_m(nb, base_to);
	desti = malloc((i + 1) * sizeof(char));
	desti = ft_final(nb, base_to, desti);
	return (desti);
}

/*
int main ()
{
	#include <stdio.h>
	char nbr[] = "1278";
	char *base_from = "1234567891";
	char *base_to = "poneyvif";
	char *result;

    result = ft_convert_base(nbr, base_from, base_to);
    if (result == NULL)
	    printf("NULL");
    else
	    printf("%s", result);
}
*/
