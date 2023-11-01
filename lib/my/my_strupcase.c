/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_strupcase.c
*/

char *my_strupcase(char *str)
{
    int i = 0;

    while (str[i] != '\0') {
        if (str[i] > '`' && str[i] < '{'){
            str[i] = str[i] - ' ';
        }
        i++;
    }
    return str;
}
