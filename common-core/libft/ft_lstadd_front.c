/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 18:45:41 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/16 18:45:41 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new -> next = *lst;
	*lst = new;
}
/*#include <stdio.h>
int	main(void)
{
	t_list	*head;
	t_list	*tmp;

	head = ft_lstnew("a");
	head->next = ft_lstnew("b");
	ft_lstadd_front(&head, ft_lstnew("z"));
	tmp = head;
	while (tmp)
	{
		printf("%s -> ", (char *)tmp->content);
		tmp = tmp->next;
	}
	printf("NULL\n");
	return (0);
}*/
