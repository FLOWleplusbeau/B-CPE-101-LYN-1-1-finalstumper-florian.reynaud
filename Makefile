##
## EPITECH PROJECT, 2023
## Untitled (Workspace)
## File description:
## Makefile
##

BIN_NAME = rush3
PROGRAM_NAME = rush3
PROGRAM_PATH = src/

all:
	make --file lib/my/Makefile build
	gcc -o $(BIN_NAME) $(PROGRAM_PATH)$(PROGRAM_NAME).c $(PROGRAM_PATH)main.c -L lib/my -lmy
	make --file lib/my/Makefile fclean
clean:
	find . -type f -iname "*.o" -delete
fclean: clean
	rm -f $(BIN_NAME)
re: fclean all
