/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmacedo <mmacedo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 11:47:56 by mmacedo           #+#    #+#             */
/*   Updated: 2026/08/22 16:45:20 by mmacedo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rosetta.h"
#include <stdlib.h>

t_dict	*create_entry(char *key, char *value)
{
	t_dict	*entry;

	if(!key || !value)
		return (NULL);
	entry = malloc(sizeof(*entry));
	if (!entry)
		return (NULL);
	entry->key = key;
	entry->value = value;
	entry->next = NULL;
	return (entry);
}

t_dict	*push_entry(t_dict	*entry, char *key, char *value)
{
	t_dict	*new_entry;

	if(!key || !value)
		return (NULL);
	new_entry = malloc(sizeof(*new_entry));
	if (!entry)
		return (NULL);
	new_entry->key = key;
	new_entry->value = value;
	new_entry->next = NULL;
	if (entry)
		entry->next = new_entry;
	return (new_entry);
}

char	*dict_get_from_key(char *number, t_dict *dict_head)
{
	t_dict	*dict;

	if (!dict_head)
		return (NULL);
	dict = dict_head;
	while (dict)
	{
		if (!ft_strcmp(number, dict->key))
			return(dict->value);
		dict = dict->next;
	}
	return (NULL);
}
