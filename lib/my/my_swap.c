/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_swap.c
*/

void my_swap(int *a, int *b)
{
    int ptr = *a;

    *a = *b;
    *b = ptr;
}
