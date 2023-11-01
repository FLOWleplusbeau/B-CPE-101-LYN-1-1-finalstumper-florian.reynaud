/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_strlen.c
*/

int my_strlen(char const *str)
{
    int b;

    while (str[b] != '\0') {
        b = b + 1;
    }
    return (b);
}
