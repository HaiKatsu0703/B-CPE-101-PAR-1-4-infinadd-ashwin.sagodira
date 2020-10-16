/*
** EPITECH PROJECT, 2020
** MY_STRLOWCASE.C
** File description:
** transform all letters in low case
*/

char *my_strlowcase(char *str)
{
    for (int i = 0; str[i] != '\0' ; i++) {
        if (65 <= str[i] && str[i] <= 90) {
            str[i] += 32;
        }
    }
    return str;
}