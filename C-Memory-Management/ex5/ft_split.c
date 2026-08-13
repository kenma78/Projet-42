/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/13 10:27:53 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/13 12:54:00 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_nb_sep(char *str, char *charset)
{
	int	i;
	int	j;
	int	sep;
	int	val;

	i = 0;
	j = 0;
	val = 1;
	nb = 0;
	while (charset[j] != '\0')
	{
		while (str[i] != '\0')
		{
			if (str[i] == str[j])
				nb++;
			i++;
		}
		i = 0;
		j++;
	}
	return (nb);
}

int	ft_char_word(int i, char *str, char *charset)
{
	int	count;
	int	j;

	count = 0;
	j = 0;
	while (str[i] != '\0' && str[i] == charset[j])
	{
		j++;
		if (charset[j] == '\0')
		{
			i++;
			j = 0;
		}
	}
	while (str[i] != '\0')
	{
		j = 0;
		while (str[i] != charset[j] && str[i] != '\0')
			j++;
		if (charset[j] != '\0')
			return (count);
		count++;
		i++;
	}
	return (count);
}

char	**ft_split(char *str, char *charset)
{
	int		nbm;
	int		c;
	int		nbc;
	int		temp;
	char	**res

	nbm = ft_nb_sep(str, charset)
	nbm++;
	res = malloc((nbm + 1) * sizeof(char *));
	c = 0;
	temp = 0;
	nbc = 0;
	while (c < nbm)
	{
		nbc = ft_char_word(temp, str, charset);
		res[c] = malloc((nbc + 1) * sizeof(char));
		c++;
		temp += nbc;
	}
	res[c] = NULL;
}
