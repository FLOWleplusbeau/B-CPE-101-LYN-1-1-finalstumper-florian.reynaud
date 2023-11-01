##
## EPITECH PROJECT, 2023
## Untitled (Workspace)
## File description:
## Makefile
##

SRC	=	my_printf.c \
		main.c

OBJ	=	$(SRC:.c=.o)

NAME	=	my_printf

all: $(NAME)

$(NAME): $(OBJ)
	make -C lib/printf
	gcc $(OBJ) -o $(NAME) -L lib/my -lmy -i/include

clean:
	rm -f $(OBJ) *.o

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
