/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 17:46:36 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/18 17:46:36 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	del(lst->content);
	free(lst);
}
/*#include <stdio.h>

void	del(void *c)
{
	free(c);
}

int	main(void)
{
	t_list	*maillon;

	maillon = ft_lstnew(ft_strdup("a"));
	printf("avant : %s\n", (char *)maillon->content);
	ft_lstdelone(maillon, del);
	printf("après\n");
	return (0);
}*/
