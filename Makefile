
all:
	make --file lib/my/Makefile build
	gcc -o rush3 src/main.c src/rush3.c -Llib/my -lmy
