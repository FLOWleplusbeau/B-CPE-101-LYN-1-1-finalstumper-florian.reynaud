/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-finalstumper-florian.reynaud
** File description:
** main
*/

#include <unistd.h>
#include "../include/rush3.h"

int main(void)
{
    const int buff_size = 4096;
    char buff[buff_size + 1];
    int offset = 0;
    int len = read(0 , buff + offset , buff_size - offset);

    while (len > 0){
        offset = offset + len;
        len = read(0 , buff + offset , buff_size - offset);
    }
    buff[offset] = '\0';
    if (len < 0)
        return 84;
    if (offset == 0)
        return 84;
    rush3(buff);
    return (0);
}
