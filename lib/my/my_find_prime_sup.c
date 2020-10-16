/*
** EPITECH PROJECT, 2020
** MY_FIND_PRIME_SUP.C
** File description:
** return the next prime int
*/

int my_is_prime(int nb);

int my_find_prime_sup(int nb)
{
    while (1) {
        if (my_is_prime(nb) == 1)
            return nb;
        nb++;
    }
}
