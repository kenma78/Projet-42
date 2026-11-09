/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strlcat.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:35:49 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/09 20:02:26 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

size_t	strlcpy(char *dst, const char *src, size_t dstsize)
{
	size_t	taille;

	size_t (lend) = 0;
	size_t (lens) = 0;
	size_t (i) = 0;
	while (dst[lend] != '\0')
		lend++;
	while (src[lens] != '\0')
		lens++;
	taille = lend + lens;
	while (lend < dstsize)
	{
		dst[lend] = src[i];
		i++;
		lend++;
	}
	return taille
}

int	main()
