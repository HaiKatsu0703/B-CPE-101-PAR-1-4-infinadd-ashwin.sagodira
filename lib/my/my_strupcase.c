/*
** EPITECH PROJECT, 2020
** MY_STRUPCASE.C
** File description:
** replace all letters by caps
*/

char *my_strupcase(char *str)
{
    for (int i = 0; str[i] != '\0' ; i++) {
        if (97 <= str[i] && str[i] <= 122) {
            str[i] -= 32;
        }
    }
    return str;
}