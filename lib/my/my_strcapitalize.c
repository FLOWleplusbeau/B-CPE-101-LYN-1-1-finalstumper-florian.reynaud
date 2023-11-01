/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_strcapitalize.c
*/

int my_strcapitalizeif(int n, int capit, char *str, int i)
{
    if ((capit && (n >= 'a' && n <= 'z')) ||
    (!capit && (n >= 'A' && n <= 'Z'))) {
    str[i] = str[i] ^ ' ';
    }
}

char *my_strcapitalize(char *str)
{
    int i = 0;
    char n;
    int capit = 1;

    while (str[i] != '\0') {
        n = str[i];
        if (n >= 'a' && n <= 'z' || n >= 'A' && n <= 'Z' ||
        (n >= '0' && n <= '9')){
            my_strcapitalizeif(n, capit, str, i);
                capit = 0;
            }else{
                capit = 1;
            }
            i++;
    }
    return str;
}
