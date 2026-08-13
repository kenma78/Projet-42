/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 14:10:15 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/12 12:29:26 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
	{
		len++;
	}
	return (len);
}

int	ft_copy(char *res, int k, char *str)
{
	int	j;

	j = 0;
	while (str[j] != '\0')
	{
		res[k] = str[j];
		k++;
		j++;
	}
	return (k);
}

void	ft_fuse(char *res, int size, char **strs, char *sep)
{
	int	i;
	int	k;

	i = 0;
	k = 0;
	while (i < size)
	{
		k = ft_copy(res, k, strs[i]);
		if (i < size - 1)
		{
			k = ft_copy(res, k, sep);
		}
		i++;
	}
	res[k] = '\0';
}

int	ft_len_calc(int size, char **strs, char *sep)
{
	int	i;
	int	len;

	i = 0;
	len = 0;
	while (i < size)
	{
		len += ft_strlen(strs[i]);
		i++;
	}
	return (len + ft_strlen(sep) * (size - 1));
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*res;
	int		i;
	int		len;

	if (size == 0)
	{
		res = malloc(1 * sizeof(char));
		if (res == NULL)
		{
			return (NULL);
		}
		res[0] = '\0';
		return (res);
	}
	len = ft_len_calc(size, strs, sep);
	res = malloc((len + 1) * sizeof(char));
	if (res == NULL)
	{
		return (NULL);
	}
	ft_fuse(res, size, strs, sep);
	return (res);
}
/*
int	main()
{
	#include <stdio.h>
	char	*strs[3];
	char	*res;

	strs[0] = "moulinette";
	strs[1] = "norminette";
	strs[2] = "burnout";

	res = ft_strjoin(3, strs, "--");
	printf("%s", res);
	free(res);
}
*/
