/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-finalstumper-florian.reynaud
** File description:
** rush3
*/
#include <unistd.h>
#include "../include/my.h"

static int get_height(char *str)
{
    int len = 0;
    int i;
    for (i = 0; str[i] != '\0'; i++){
        if (str[i] == '\n') {
            len++;
        }
    }
    return len;
}

static int get_width(char *str)
{
    int len = 0;
    int i;
    for (i = 0; str[i] != '\n' && str[i] != '\0'; i++){
        len++;
    }
    return len;
}

static void put_type_special(char *str, int width, int height)
{
    if (str[width - 1] == 'A'){
        my_putstr("[rush1-3] ");
    } else {
        if (str[(width + 1) * (height - 1)] == 'A'){
            my_putstr("[rush1-4] ");
        }
        if (str[(width + 1) * (height - 1)] == 'C'){
            my_putstr("[rush1-5] ");
        }
    }
}

static void put_rush_3_4_5(char *str, int width, int height)
{
    my_putstr("[rush1-3] ");
    my_put_nbr(width);
    my_putchar(' ');
    my_put_nbr(height);
    my_putstr(" || [rush1-4] ");
    my_put_nbr(width);
    my_putchar(' ');
    my_put_nbr(height);
    my_putstr(" || [rush1-5] ");
}

static void put_type(char *str, int width, int height)
{
    if (str[0] == 'o'){
        my_putstr("[rush1-1] ");
    }
    if (width == 1 || height == 1){
        if (str[0] == '*'){
            my_putstr("[rush1-2] ");
        }
        if (str[0] == 'B'){
            put_rush_3_4_5(str, width, height);
        }
    } else {
        if (str[0] == '/'){
            my_putstr("[rush1-2] ");
        }
        if (str[0] == 'A'){
            put_type_special(str, width, height);
        }
    }
    return;
}

void rush3(char *str)
{
    int height = get_height(str);
    int width = get_width(str);

    put_type(str, width, height);
    my_put_nbr(width);
    my_putchar(' ');
    my_put_nbr(height);
    my_putchar('\n');
    return;
}
