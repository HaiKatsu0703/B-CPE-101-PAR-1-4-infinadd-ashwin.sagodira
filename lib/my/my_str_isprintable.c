/*
** EPITECH PROJECT, 2020
** MY_STR_ISPRINTABLE.C
** File description:
** check if string is only num
*/

int my_str_isprintable(char const *str)
{
    for (int i = 0; str[i] != '\0' ; i++) {
        if (!(str[i] >= ' ' && str[i] <= '~')) {
            return 0;
        }
    }
    return 1;
}