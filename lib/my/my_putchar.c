/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_putchar.c
*/

#include <unistd.h>

void my_put_char(char c)
{
    write(1, &c, 1);
}
