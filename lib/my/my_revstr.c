/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_revstr.c
*/

char *my_revstr(char *str)
{
    int x = my_strlen(str);

    for (int z = 0; z < x / 2 ; z++){
        my_swap(&str[z], &str[x - z - 1]);
    }
    str[x] = '\0';
    return (str);
}
