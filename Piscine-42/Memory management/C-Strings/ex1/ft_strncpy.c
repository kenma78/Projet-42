/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/16 18:29:58 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/19 17:20:45 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_liti(char *src, char *dest, int c, int n)
{
	while (src[c] != '\0')
	{
		dest[c] = src[c];
		c++;
	}
	while (c < n)
	{
		dest[c] = '\0';
		c++;
	}
}

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;
	unsigned int	c;

	i = 0;
	c = 0;
	while (src[i] != '\0')
	{
		i++;
	}
	if (i < n)
	{
		ft_liti(src, dest, c, n);
	}
	else
	{
		while (c < n)
		{
			dest[c] = src[c];
			c++;
		}
	}
	return (dest);
}
/*
int     main()
{
        #include <stdio.h>
	char dest[20];
	char src[] = "Test bip boup";

	ft_strncpy(dest, src, 30);
	printf("%s", dest);
}
*/
