cc -Wall -Werror -Wextra -c ft_putchar.c
cc -Wall -Werror -Wextra -c ft_swap.c
cc -Wall -Werror -Wextra -c ft_putstr.c
cc -Wall -Werror -Wextra -c ft_strlen.c
cc -Wall -Werror -Wextra -c ft_strcmp.c
ar rcs libft.a *.o
rm -f *.o
