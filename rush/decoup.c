/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   decoup.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmacedo <mmacedo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 12:13:04 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/23 15:48:33 by mmacedo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

void	ft_tab(int i, char *str, int *tab, int len)
{
	tab[0] = str[i] - '0';
	tab[1] = len - i;
}

int	**decoup(char *str)
{
	int	**tab;
	int	i;
	int	len;

	i = 0;
	while (str[i] != '\0')
		i++;
	len = i;
	tab = malloc ((len + 1) * sizeof(int *));
	if (tab == NULL)
		return (NULL);
	tab[len] = NULL;
	i--;
	while (i >= 0)
	{
		tab[i] = malloc (2 * sizeof(int));
		if (tab[i] == NULL)
			return (NULL);
		ft_tab(i, str, tab[i], len);
		i--;
	}
	return (tab);
}

/*int main(int argc, char *argv[])
{
	int **tab;
	int i;

	(void) argc;
	tab = decoup(argv[1]);
	i = 0;
	while (tab[i] != NULL)
	{
		printf("digit %d ", tab[i][0]);
		printf("rank %d ", tab[i][1]);
		i++;
	}
}*/
