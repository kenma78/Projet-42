/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <evan.yeh@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 18:14:34 by keyeh             #+#    #+#             */
/*   Updated: 2026/11/18 18:14:34 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	while (lst != NULL)
	{
		f(lst -> content);
		lst = lst -> next;
	}
}

/*#include <stdio.h>

void	affiche(void *content)
{
	printf("%s\n", (char *)content);
}

int	main(void)
{
	t_list	*head;

	head = ft_lstnew("a");
	ft_lstadd_back(&head, ft_lstnew("b"));
	ft_lstadd_back(&head, ft_lstnew("c"));
	ft_lstiter(head, affiche);
	return (0);
}*/
