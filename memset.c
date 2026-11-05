/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memset.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 17:09:28 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/05 17:09:28 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
void	*ft_memset(void *s, int c, size_t n)
{
	int (i) = 0;
	while (i < n)
	{
		s[i] = c;
	}
	return (s);
}
int	main(void)
{
	char	str1[] = "bonjour";
	char	str2[] = "bonjour";
	char	str3[] = "bonjour";
	char	*ret;

	ret = ft_memset(str1, 'x', 3);
	printf("Test 1 : %s (attendu : xxxjour)\n", str1);
	if (ret == str1)
		printf("Retour : OK\n");
	else
		printf("Retour : KO\n");

	ft_memset(str2, 'z', 0);
	printf("Test 2 : %s (attendu : bonjour)\n", str2);

	ft_memset(str3, 'A', 7);
	printf("Test 3 : %s (attendu : AAAAAAA)\n", str3);

	return (0);
}
