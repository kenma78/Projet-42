/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 18:49:21 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/18 18:49:21 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	void	*contenu;

	t_list (*head) = NULL;
	while (lst != NULL)
	{
		contenu = f(lst -> content);
		new = ft_lstnew(contenu);
		if (!new)
		{
			del(contenu);
			ft_lstclear(&head, del);
			return (NULL);
		}
		ft_lstadd_back(&head, new);
		lst = lst -> next;
	}
	return (head);
}
/*#include <stdio.h>
void	*maj(void *content)
{
	char	*copie;

	copie = ft_strdup((char *)content);
	if (copie && copie[0] >= 'a' && copie[0] <= 'z')
		copie[0] -= 32;
	return (copie);
}

void	del(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*head;
	t_list	*copie;
	t_list	*tmp;

	head = ft_lstnew("a");
	ft_lstadd_back(&head, ft_lstnew("b"));
	copie = ft_lstmap(head, maj, del);
	tmp = copie;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	return (0);
}*/
