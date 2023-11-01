/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_put_int
*/
#include "printf.h"

int my_put_int(int nb, int *ptr)
{
    int c;
    char neg;

    c = '0';
    if (nb < 0){
        my_putchar('-', ptr);
        nb *= -1;
    }
    while (nb % 10 != 0){
        nb--;
        c++;
    }
    nb /= 10;
    if (nb != 0){
        my_put_int(nb, ptr);
    }
    my_putchar(c, ptr);
}
