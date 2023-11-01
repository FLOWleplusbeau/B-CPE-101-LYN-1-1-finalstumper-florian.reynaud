/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_strncpy.c
*/

char *my_strncpy(char *dest, char const *src, int n)
{
    int i = 0;
    int len;

    for (len = 0; src[len] != '\0'; len++);
    while (i < n) {
        dest[i] = src[i];
        i++;
    }
    if (n > len) {
        dest[i] = '\0';
    }
    return dest;
}
