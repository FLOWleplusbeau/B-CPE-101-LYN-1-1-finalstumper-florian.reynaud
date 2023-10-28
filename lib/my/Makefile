##
## EPITECH PROJECT, 2023
## B-CPE-100-LYN-1-1-cpoolday10-florian.reynaud
## File description:
## Makefile
##

SRC	= 	$(wildcard	*.c)

OBJ	=	$(SRC:.c=.o)

NAME	=	libmy.a

all:	build	cp_myh

build:	$(OBJ)
	ar	rc	$(NAME)	*.o

cp_myh:
	cp my.h	../../include/

clean:
	rm	-f	$(OBJ)

fclean:	clean
	rm	-f	$(NAME)
