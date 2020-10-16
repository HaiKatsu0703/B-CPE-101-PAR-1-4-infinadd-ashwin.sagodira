/*
** EPITECH PROJECT, 2020
** MY_IS_PRIME.C
** File description:
** return a bool to knox if the number is prime
*/

int my_is_prime(int nb)
{
    int prime = 2;

    if (nb <= 1) {
        return 0;
    }

    while (nb % prime > 0) {
        prime++;
        if (prime == nb) {
            return 1;
        }

    }
    return 0;
}
