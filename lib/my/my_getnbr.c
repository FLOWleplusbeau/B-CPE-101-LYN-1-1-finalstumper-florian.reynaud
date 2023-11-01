/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_getnbr.c
*/

int getnbr_if(int a, int b, int c)
{
    if ((a > 214748364 || (a == 214748364 && b > 7)) && c == 1)
        return 0;
    if ((a > 214748364 || (a == 214748364 && b > 8)) && c == -1)
        return 0;
    return 1;
}

int back(int fnd_nbr, int c, int a)
{
    if (!fnd_nbr)
        return 0;
    return a * c;
}

int my_getnbr(char const *str)
{
    int i = 0;
    int c = 1;
    int a = 0;
    int fnd_nbr = 0;
    int b;

    while (str[i] != '\0' && (str[i] < '0' || str[i] > '9')) {
        if (str[i] == '-')
            c = -c;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9') {
        b = str[i] - '0';
        if (getnbr_if(a, b, c) == 0)
            return 0;
        a = a * 10 + b;
        fnd_nbr = 1;
        i++;
    }
    return back(fnd_nbr, c, a);
}
