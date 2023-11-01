/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_strlowcase.C
*/

char *my_strlowcase(char *str)
{
    int i = 0;

    while (str[i] != '\0') {
        if (str[i] > '@' && str[i] < '['){
            str[i] = str[i] + ' ';
        }
        i++;
    }
    return str;
}
