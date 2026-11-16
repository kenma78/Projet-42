/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 18:11:31 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/16 18:11:31 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

t_list	*ft_lstnew(void *content)
{
	t_list	*maillon;

	maillon = malloc(sizeof(t_list));
	if (!maillon)
		return (maillon);
	maillon->content = content;
	maillon->next = NULL;
	return (maillon);
}
/*#include <stdio.h>
int	main(void)
{
	t_list	*maillon;

	maillon = ft_lstnew("Bonjour");
	if (!maillon)
		return (1);
	printf("content : %s\n", (char *)maillon->content);
	printf("next    : %p\n", (void *)maillon->next);
	free(maillon);
	return (0);
}*/
