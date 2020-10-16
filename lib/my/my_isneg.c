/*
** EPITECH PROJECT, 2020
** my_isneg
** File description:
** task04
*/

#include <stdio.h>

int my_isneg(int nb)
{
    if ( nb >= 0)
    {
        putchar('P');
    }
    else
    {
        putchar('N');
    }
    return(0);
}
