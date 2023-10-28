##
## EPITECH PROJECT, 2023
## Untitled (Workspace)
## File description:
## Makefile
##

B_NAME = rush3
P_NAME = rush3
PATH = src/

all:
	make --file lib/my/Makefile build
	gcc -o $(B_NAME) $(PATH)$(P_NAME).c $(PATH)main.c -L lib/my -lmy
	make --file lib/my/Makefile fclean
clean:
	find . -type f -iname "*.o" -delete
fclean: clean
	rm -f $(BIN_NAME)
re: fclean all
