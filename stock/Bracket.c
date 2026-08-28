#include <unistd.h>

int	is_ouvrante(char c)
{
	return (c == '(' || c == '[' || c == '{');
}

int	is_fermante(char c)
{
	return (c == ')' || c == ']' || c == '}');
}

int	correspond(char ouvrante, char fermante)
{
	return ((ouvrante == '(' && fermante == ')')
		|| (ouvrante == '[' && fermante == ']')
		|| (ouvrante == '{' && fermante == '}'));
}

int	is_ok(char *str)
{
	char	stack[1000];
	int		top;
	int		i;
	int		valide;

	top = 0;
	i = 0;
	valide = 1;
	while (str[i] != '\0' && valide == 1)
	{
		if (is_ouvrante(str[i]) == 1)
		{
			stack[top] = str[i];
			top++;
		}
		else if (is_fermante(str[i]) == 1)
		{
			if (top == 0)
				valide = 0;
			else if (correspond(stack[top - 1], str[i]) == 0)
				valide = 0;
			else
				top--;
		}
		i++;
	}
	if (top != 0)
		valide = 0;
	return (valide);
}

void	ft_print(int valide)
{
	if (valide == 1)
		write(1, "OK\n", 3);
	else
		write(1, "Error\n", 6);
}

int	main(int argc, char **argv)
{
	int	i;

	i = 1;
	if (argc == 1)
		write(1, "\n", 1);
	while (i < argc)
	{
		ft_print(is_ok(argv[i]));
		i++;
	}
	return (0);
}
