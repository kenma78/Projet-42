*This activity has been created as part of the 42 curriculum by keyeh.*

# LIBFT - ÉCOLE 42

## Objectifs

- Réécrire en C des fonctions usuelles de la libc.
- Ajouter des fonctions utiles qui n'existent pas dans la libc (manipulation de chaînes, écriture sur un file descriptor).
- Implémenter des fonctions de manipulation de listes chaînées.
- Regrouper le tout dans une librairie statique, `libft.a`, réutilisable dans les projets suivants.

## Fonctions de la libc

- ft_isalpha
- ft_isdigit
- ft_isalnum
- ft_isascii
- ft_isprint
- ft_strlen
- ft_memset
- ft_bzero
- ft_memcpy
- ft_memmove
- ft_strlcpy
- ft_strlcat
- ft_toupper
- ft_tolower
- ft_strchr
- ft_strrchr
- ft_strncmp
- ft_memchr
- ft_memcmp
- ft_strnstr
- ft_atoi
- ft_calloc
- ft_strdup

## Fonctions supplémentaires

- ft_substr
- ft_strjoin
- ft_strtrim
- ft_split
- ft_itoa
- ft_strmapi
- ft_striteri
- ft_putchar_fd
- ft_putstr_fd
- ft_putendl_fd
- ft_putnbr_fd

## Listes chaînées

- ft_lstnew
- ft_lstadd_front
- ft_lstsize
- ft_lstlast
- ft_lstadd_back
- ft_lstdelone
- ft_lstclear
- ft_lstiter
- ft_lstmap

## Instructions

Pour compiler le code, lancer make dans le terminal. Cela crée une librairie appelée libft.a.
Pour supprimer les fichiers objets et la librairie, lancer respectivement make clean et make fclean.
Pour tout recompiler, lancer make re.
Pour utiliser la librairie dans un programme, la compiler avec celui-ci : cc -Wall -Wextra -Werror main.c libft.a.

## Ressources

- Pages de manuel Linux (man)
- libftTester : https://github.com/Tripouille/libftTester
- Francinette: https://github.com/xicodomingues/francinette
- libft-war-machine: https://github.com/0x050f/libft-war-machine
- libft_file_checker: https://github.com/Nuno-Jesus/libft_file_checker
