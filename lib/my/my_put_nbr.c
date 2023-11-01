/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_put_nbr.c
*/

int my_put_nbr(int nb)
{
    int d = '0';

    if (nb < 0){
        my_putchar('-');
        nb = -nb;
    }
    while (nb % 10 != 0){
        nb = nb - 1;
        d = d + 1;
    }
    nb = nb / 10;
    if (nb != 0){
        my_put_nbr(nb);
    }
    my_putchar(d);
}
