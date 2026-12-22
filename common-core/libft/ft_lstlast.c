/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 21:24:34 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/16 21:24:34 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst -> next)
	{
		lst = lst->next;
	}
	return (lst);
}
/*#include <stdio.h>
int	main(void)
{
	t_list	*head;

	head = ft_lstnew("a");
	ft_lstadd_front(&head, ft_lstnew("b"));
	printf("%s\n", (char *)ft_lstlast(head)->content);
	return (0);
}*/
