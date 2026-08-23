#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include "rosetta.h"
#include <stdlib.h>

char	*get_key_from_tab(int **tab, int i)
{
	int		j;
	int		rank;
	char	*key;

	if (!tab)
		return (NULL);
	rank = tab[i][1];
	key = malloc(sizeof(*key) * rank + 1);
	if (!key)
		return (NULL);
	key[0] = '1';
	j = 1;
	while (j < rank)
	{
		key[j] = '0';
		j++;
	}
	key[j] = '\0';
	return (key);
}
char	*compose_digit_number(char *result, int **tab,
	int i, t_dict *dict_head)
{
	char	*n_str;
	char	*dup;

	if (!result)
		return (NULL);
	n_str = ft_itoa(tab[i][0]);
	if (!n_str)
		return (NULL);
	if (*n_str == '0')
		return (result);
	dup = ft_strdup(dict_get_from_key(n_str, dict_head));
	if (!dup)
		return (NULL);
	result = ft_strjoin(result, dup);
	free(dup);
	free(n_str);
	if (!result)
		return (NULL);
	return (result);
}

char	*compose_special_number(char *result, int **tab,
	int i, t_dict *dict_head)
{
	char	*n_str;
	char	*word;

	if (!result)
		return (NULL);
	n_str = ft_itoa(tab[i + 1][0] + 10);
	if (!n_str)
		return (NULL);
	word = dict_get_from_key(n_str, dict_head);
	if (!word)
		return (NULL);
	result = ft_strjoin(result, word);
	free(n_str);
	if (!result)
		return (NULL);
	return (result);
}

char	*compose_2_digit_number(char *result, int **tab, 
	int i, t_dict *dict_head)
{
	char	(*n_str) = ft_itoa(tab[i][0] * 10);
	char	*dup;

	if (!n_str)
		return (NULL);
	if (!result)
		return (free(n_str), NULL);
	if (tab[i][0] == 1)
		return (free(n_str), compose_special_number(result, tab, i, dict_head));
	if (tab[i][0] == 0 && tab[i + 1][0] != 0)
		return (free(n_str), compose_digit_number(result, tab, i + 1, dict_head));
	dup = ft_strdup(dict_get_from_key(n_str, dict_head));
	if (!dup)
		return (free(n_str), NULL);
	if (tab[i][0] != 0)
		result = ft_strjoin(result, dup);
	free(dup);
	if (!result)
		return (free(n_str), NULL);
	if (tab[i + 1][0] == 0)
		return (free(n_str), result);
	result = ft_strjoin(result, " ");
	if (!result)
		return (free(n_str), NULL);
	return (free(n_str), compose_digit_number(result, tab, i + 1, dict_head));
}

char	*compose_3_digit_number(char *result, int **tab,
	int i , t_dict *dict_head)
{
	char	*word;
	char	*key;

	if (!result)
		return (NULL);
	result = compose_digit_number(result, tab, i, dict_head);
	if (!result)
		return (NULL);
	//if (tab[i][0] != 0 && tab[i][1] > 3)
		result = ft_strjoin(result, " ");
	if (!result)
		return (NULL);
	if (tab[i][0] != 0)
	{
		key = get_key_from_tab(tab, i);
		if (!key)
			return (NULL);
		word = dict_get_from_key(key, dict_head);
		free(key);
		if (!word)
		{
			word = dict_get_from_key("100", dict_head);
			if (!word)
				return (NULL);
		}
		result = ft_strjoin(result, word);
		if (!should_add_rank_3(tab, i))
			result = ft_strjoin(result, " ");
	}
	//free(word);
	if (!result)
		return (NULL);
	return (result);
}

char *add_rank_number(char *result, int **tab, int i, t_dict *dict_head)
{
	int	temp;
	char	*key;

	temp = tab[i][0];
	if (!result)
		return (NULL);
	if (tab[i][0] == 0 && tab[i][1] < 3)
		return (result);	
	//tab[i][0] = 1;
	result = ft_strjoin(result, " ");
	if (!result)
		return (NULL);
	key = get_key_from_tab(tab, i);
	if (!key)
		return (NULL);
	result = ft_strjoin(result, dict_get_from_key(key, dict_head));
	free(key);
	if (!result)
		return (NULL);
	//if (tab[i][0] == 0)
	result = ft_strjoin(result," ");
	if (!result)
		return (NULL);
	tab[i][0] = temp;
	return (result);
}

int	should_add_rank_3(int **tab, int i)
{
	int	flag;

	flag = 1;
	while (i >= 0)
	{
		if (tab[i][1] % 3 == 2 && tab[i][0] == 0)
			flag = 0;
		i--;
	}
	return (flag);
}

char	*category_zero(char *result, int **tab, int i, t_dict *dict_head)
{
	result = compose_3_digit_number(result, tab, i, dict_head);
	if (!result)
		return (NULL);
	//if (tab[i][1] > 3 && should_add_rank_3(tab, i))
	//	result = add_rank_number(result, tab, i + 2, dict_head);
	if (!result)
		return (NULL);
	return (result);
	}


int	should_add_rank_1(int **tab, int i)
{
	int	flag;

	flag = 1;
	i--;
	while (i >= 0)
	{
		if (tab[i][0] != 0)
			return (flag);
		if (tab[i][1] % 3 == 1  && tab[i][0] == 0)
			flag = 0;
		i--;
	}
	return (flag);
}

int	should_add_rank_2(int **tab, int i)
{
	int	flag;

	flag = 1;
	i--;
	while (i >= 0)
	{
		if (tab[i][0] != 0)
			return (flag);
		if (tab[i][1] % 3 == 2 && tab[i][0] == 0)
			flag = 0;
		i--;
	}
	return (flag);
}

char	*category_two(char *result, int **tab, int i, t_dict *dict_head)
{
	result = compose_2_digit_number(result, tab, i, dict_head);
	if (!result)
		return (NULL);
	if (tab[i][1] > 3 && should_add_rank_2(tab, i) /*tab[i][0] != 0*/)
		result = add_rank_number(result, tab, i + 1, dict_head);
	return (result);
}

char	*category_one(char *result, int **tab, int i, t_dict *dict_head)
{
	result = compose_digit_number(result, tab, i, dict_head);
	if (!result)
		return (NULL);
	if (tab[i][1] > 3 && should_add_rank_1(tab, i))
		result = add_rank_number(result, tab, i, dict_head);
	return (result);
}

char	*compose_number(char *result, int **tab, int i, t_dict *dict_head)
{
	int category;

	if (!tab[i])
		return (result);
	if (!result)
		return (NULL);
	category = tab[i][1] % 3;
	if (category == 0)
		result = category_zero(result, tab, i , dict_head);
	else if (category == 1)
		result = category_one(result, tab, i , dict_head);
	else if (category == 2)
	{
		result = category_two(result, tab, i , dict_head);
		i++;
	}
	if (tab[i + 1] && tab[i][0] != 0 && tab[i + 1][0] != 0)
	{
		result = ft_strjoin(result, " ");
		if (!result)
			return (NULL);
	}
	if (!result)
		return (NULL);
	return (compose_number(result, tab, i + 1, dict_head));
}
char *remove_space(char	*result)
{
	char	*new_result;
	int		i;
	int		len;

	i = 0;
	len = ft_strlen(result);
	if (ft_isspace(result[len - 1]))
	{
		new_result = malloc(sizeof(*new_result) * len);
		if (!new_result)
			return (NULL);
		while (i < len - 1)
		{
			new_result[i] = result[i];
			i++;
		}
		new_result[i] = '\0';
		return (free(result), new_result);
	}
	else
		return (result);
}


int main(int ac, char **av)
{
	int fd;
	t_dict *dict;
	int	**tab;
	char	*result;
	char	**array;
	char	*string;

	(void)ac;
	(void)av;
	if (ac != 2)
		return (1);
	fd = open("numbers.dict", O_RDONLY);
	dict = fill_dict(fd);
	string = ft_strdup(av[1]);
	string = remove_first_zeros(string);
	tab = decoup(string);
	result = ft_strdup("");
	if (!result)
		return (-1);
	result = compose_number(result, tab, 0, dict);
	if (result)
	{
		array = ft_split(result, " ");
		free(result);
		int i = 0;
		while (array[i])
			i++;
		result = ft_strjoin_sep(i, array, " ");
		ft_putstrfd(result, 1);
		free(result);
		ft_free(tab);
		//free_dict(dict);
		free_split(array);
		free(string);
	}
	else
		ft_putstrfd("Dict Error \n", 2);
}
