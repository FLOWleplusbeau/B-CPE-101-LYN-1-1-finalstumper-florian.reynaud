/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_strstr.c
*/

char *my_strstr(char *str, char const *to_find)
{
    int search_strlen = my_strlen(to_find);
    int a = 0;
    int b;

    while (str[a] != '\0'){
        b = 0;
        while (str[a + b] == to_find[b] && to_find[b] != '\0')
            b++;
            if (b == search_strlen)
            return (&(str[1]));
            a++;
    }
    return (0);
}
