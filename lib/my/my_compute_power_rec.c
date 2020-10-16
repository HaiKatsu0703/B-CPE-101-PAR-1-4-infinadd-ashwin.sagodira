/*
** EPITECH PROJECT, 2020
** MY_COMPUTE_POWER_REC.C
** File description:
** return the number power p in a recursive mode
*/

int my_compute_power_rec(int nb, int p)
{
    if (p == 0)
        return 1;
    if (p > 0) {
        nb *= my_compute_power_rec(nb, p - 1);
    } else {
        return 0;
    }
    if (nb < -2147483647 || nb > 2147483648)
        return 0;
    else {
        return nb;
    }
}
