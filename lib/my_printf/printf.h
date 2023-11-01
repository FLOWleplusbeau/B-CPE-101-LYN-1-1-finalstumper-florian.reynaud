/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** printf.h
*/

#ifndef MY_H_
    #define MY_H_

void decimal_to_octal(int decinum, int *ptr);
void decimal_to_hexa(int decinum, int *ptr, int l);
int my_put_int(int nb, int *ptr);
int my_put_ptr(unsigned long nb, int *ptr);
unsigned int my_put_unsigned_int(unsigned int nb, int *ptr);
void my_putchar(char c, int *ptr);
int my_putstr(char const *str, int *ptr);

#endif /* !MY_H_*/
