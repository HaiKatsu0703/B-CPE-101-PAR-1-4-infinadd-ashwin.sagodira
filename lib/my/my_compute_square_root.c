/*
** EPITECH PROJECT, 2020
** MY_COMPUTE_SQUARE_ROOT.C
** File description:
** return square root in int format
*/

int my_compute_square_root(int nb)
{
    int sq_root;

    if (nb < 0 || nb == 0) {
        return 0;
    }
    for (sq_root = 0; sq_root * sq_root != nb; sq_root++) {
        if (sq_root > nb)
            return 0;
    }
    return sq_root;
}
