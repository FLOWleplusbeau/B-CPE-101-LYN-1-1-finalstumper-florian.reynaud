/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_strcmp.c
*/

int my_strcmp(char const *s1, char const *s2)
{
    int n = 0;

    while (s1[n] == s2[n]){
        if (s1[n] == '\0' || s2[n] == '\0'){
            return (0);
        }
        n++;
    }
    return (s1[n] - s2[n]);
}
