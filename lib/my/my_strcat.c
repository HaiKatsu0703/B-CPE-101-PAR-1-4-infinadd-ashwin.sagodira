/*
** EPITECH PROJECT, 2020
** my_strcat
** File description:
** 
*/

#include <stddef.h>
#include <string.h>

char *my_strcat(char *dest , char  const *src)
{
    size_t dest_len = strlen(dest);
    size_t i;

    for (i = 0 ; src[i] != '\0' ; i++)
        dest[dest_len + i] = src[i];
    dest[dest_len + i] = '\0';
    return dest;
}
