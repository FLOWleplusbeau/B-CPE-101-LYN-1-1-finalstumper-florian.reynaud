##
## EPITECH PROJECT, 2023
## delivery
## File description:
## Makefile
##

LIBRARY_NAME = libmy.a
HEADER_NAME = my.h
build:
	gcc -c lib/my/*.c
	ar rcs lib/my/$(LIBRARY_NAME) *.o
	cp lib/my/$(LIBRARY_NAME) lib/$(LIBRARY_NAME)
	mkdir -p include
	cp lib/my/$(HEADER_NAME) include/$(HEADER_NAME)
	make clean
clean:
	find -type f -iname "*.o" -delete
fclean: clean
	rm lib/my/libmy.a lib/libmy.a
re: fclean build
