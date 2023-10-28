##
## EPITECH PROJECT, 2023
## Final Stumper
## File description:
## Makefile
##

all:
	make --file lib/my/Makefile build
	gcc -o rush3 src/main.c src/rush3.c -Llib/my -lmy
	make --file lib/my/Makefile clean

clean:
	make --file lib/my/Makefile clean

fclean:
	make --file lib/my/Makefile fclean
	rm -f rush3

re:	fclean	all
