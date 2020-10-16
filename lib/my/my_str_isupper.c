/*
** EPITECH PROJECT, 2020
** MY_STR_ISUPPER.C
** File description:
** check if string is only num
*/

int my_str_isupper(char const *str)
{
    for (int i = 0; str[i] != '\0' ; i++) {
        if (!(str[i] >= 'A' && str[i] <= 'Z')) {
            return 0;
        }
    }
    return 1;
}