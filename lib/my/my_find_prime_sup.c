/*
** EPITECH PROJECT, 2023
** Untitled (Workspace)
** File description:
** my_find_prime_sup.c
*/

int my_find_prime_sup(int nb)
{
    if (my_is_prime(nb) != 1){
        while (my_is_prime(nb) != 1){
            nb = nb + 1;
        }
    }
}
