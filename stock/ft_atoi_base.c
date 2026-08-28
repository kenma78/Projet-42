char	ft_to_lower(char c)
{
	if (c >= 'A' && c <= 'F')
		c = c + 32;
	return (c);
}

int	ft_atoi_base(const char *str, int str_base)
{
	char	*base;
	int		i;
	int		j;
	int		res;
	int		neg;
	int		valide;

	base = "0123456789abcdef";
	i = 0;
	res = 0;
	neg = 0;
	valide = 1;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			neg = 1;
		i++;
	}
	while (str[i] != '\0' && valide == 1)
	{
		j = 0;
		while (j < str_base && base[j] != ft_to_lower(str[i]))
			j++;
		if (j == str_base)
			valide = 0;
		else
		{
			res = res * str_base + j;
			i++;
		}
	}
	if (neg == 1)
		res = -res;
	return (res);
}
