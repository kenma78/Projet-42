/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 21:11:12 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/16 21:11:12 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int (i) = 0;
	while (lst != NULL)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}
/*#include <stdio.h>
int	main(void)
{
	t_list	*head;

	head = ft_lstnew("a");
	ft_lstadd_front(&head, ft_lstnew("b"));
	printf("%u\n", ft_lstsize(head));
	return (0);
}*/
