##
## EPITECH PROJECT, 2023
## Untitled (Workspace)
## File description:
## Makefile
##

SRC = $(wildcard lib/my_printf/*.c)

OBJ = $(SRC:.c=.o)

NAMEL = libmyprintf.a

NAMEI = myprintf.h

all: $(NAMEL) clean

$(NAMEL): $(OBJ)
	gcc -c $(SRC)
	ar rc $(NAMEL) $(OBJ)
	cp $(NAMEL) ../$(NAMEL)
	cp $(NAMEI) ../../include/$(NAMEI)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAMEL) ../$(NAMEL)

re: fclean all

.PHONY: all clean fclean re
