/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rosetta.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmacedo <mmacedo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 11:43:03 by mmacedo           #+#    #+#             */
/*   Updated: 2026/08/23 19:29:29 by mmacedo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROSETTA_H
# define ROSETTA_H

#include <stdlib.h>
	
typedef struct s_dict
{
	char			*key;
	char			*value;
	struct s_dict	*next;
}	t_dict;

char	*get_next_line(int fd);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_strdup(const char *s);
char	*ft_strjoin(char const *s1, char const *s2);
char	*dict_get_from_key(char *number, t_dict *dict_head);
char	*ft_itoa(int n);
char	**ft_split(char *str, char *charset);
char	*ft_strjoin_sep(int size, char **strs, char *sep);
char	*remove_first_zeros(char *str);
t_dict	*push_entry(t_dict	*entry, char *key, char *value);
t_dict	*fill_dict(int fd);
t_dict	*create_entry(char *key, char *value);
int		ft_atoi(char *str);
int		**decoup(char *str);
int		ft_strlen(char *str);
int		ft_strcmp(char *s1, char *s2);
int		ft_isspace(char c);
int		should_add_rank_1(int **tab, int i);
int		should_add_rank_3(int **tab, int i);
void	ft_putstrfd(char *str, int fd);
void	free_dict(t_dict *dict_head);
void	free_split(char **tab);
void	ft_free(int **tab);

#endif