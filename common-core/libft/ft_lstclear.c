/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 17:54:50 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/18 17:54:50 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*maillon;
	t_list	*suivant;

	maillon = *lst;
	while (maillon != NULL)
	{
		suivant = maillon -> next;
		ft_lstdelone(maillon, del);
		maillon = suivant;
	}
	*lst = NULL;
}
/*#include <stdio.h>
void	del(void *c)
{
	free(c);
}
int	main(void)
{
	t_list	*head;

	head = ft_lstnew(ft_strdup("a"));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("b")));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("c")));
	printf("taille avant : %u\n", ft_lstsize(head));
	ft_lstclear(&head, del);
	printf("head apres : %p\n", (void *)head);
	return (0);
}*/
