/*
** EPITECH PROJECT, 2020
** MY_PUTCHAR.C
** File description:
** only allowed function for C pool
*/

#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}
