/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:35:49 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/13 17:16:42 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	lend;
	size_t	lens;
	size_t	i;

	lend = 0;
	lens = 0;
	i = 0;
	while (lend < dstsize && dst[lend] != '\0')
		lend++;
	while (src[lens] != '\0')
		lens++;
	if (lend == dstsize)
		return (dstsize + lens);
	while (src[i] != '\0' && (lend + i) < (dstsize - 1))
	{
		dst[lend + i] = src[i];
		i++;
	}
	dst[lend + i] = '\0';
	return (lend + lens);
}
/*#include <stdio.h>
int	main(void)
{
	char dst[] = "abcdef";
	char src[] = "ghijkl";
	printf("%zu\n", ft_strlcat(dst, src, 5));
    printf("%s\n", dst);
    return (0);
}
*/
