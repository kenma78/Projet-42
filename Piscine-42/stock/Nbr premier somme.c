#include <unistd.h>

void	ft_putnbr(int i)
{
	if (i >= 10)
		ft_putnbr(i / 10);
	i = i % 10 + '0';
	write(1, &i, 1);
}

int	is_pr(int i)
{
	int	j;

	j = 2;
	if (i == 2)
		return (1);
	if (i < 2)
		return (0);
	while (j < i)
	{
		if (i % j == 0)
			return (0);
		j++;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	int	i = 0;
	int	res = 0;
	int	sum = 0;

	if (argc == 2)
	{
		while (argv[1][i] != '\0')
		{
            if (!(argv[1][i] >= '0' && argv[1][i] <= '9'))
                {
                    write (1, "0", 1);
                    write(1, "\n", 1);
                    return (0);
                }
			res = res * 10 + (argv[1][i] - '0');
			i++;
		}
		i = 2;
		while (i <= res)
		{
			if (is_pr(i) == 1)
				sum += i;
			i++;
		}
		ft_putnbr(sum);
	}
    if (argc != 2)
    {
        write (1, "0", 1);
        write(1, "\n", 1);
        return (0);
    }
	write(1, "\n", 1);
}
