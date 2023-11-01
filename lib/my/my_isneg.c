/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_isneq.c
*/

#include <unistd.h>

int my_isneg(int nb)
{
    if (nb < 0)
        my_putchar(78);
    else
        my_putchar(80);
}
