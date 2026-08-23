CC=			cc

CFLAGS=		-Wall -Werror -Wextra -I./inc -g3

FILENAME=	main get_next_line utils parsing dict_utils decoup \
			utils2 ft_strjoin ft_split free
OBJDIR =	obj/

SOURCE = 	$(addsuffix .c, $(FILENAME))
OBJECTS	=	$(addprefix $(OBJDIR), $(addsuffix .o, $(FILENAME)))

NAME = rush-02

all: $(OBJDIR) $(NAME)

$(OBJDIR):
	mkdir -p $(OBJDIR)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) $(OBJECTS) -o $(NAME) 

$(OBJDIR)%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJDIR)

fclean: clean
	rm -f $(NAME)


re: fclean all

.PHONY: all clean fclean re so