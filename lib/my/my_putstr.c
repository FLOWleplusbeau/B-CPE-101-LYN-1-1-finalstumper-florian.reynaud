/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_putstr.c
*/

int my_putstr(char const *str )
{
    int b = 0;

    while (str[b] != '\0') {
        my_putchar(str[b]);
        b = b +1;
    }
}
