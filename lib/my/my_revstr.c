/*
** EPITECH PROJECT, 2020
** MY_REVSTR.C
** File description:
** reverse the string
*/

char *my_revstr(char *str)
{
    int length;
    int n;
    int middle;

    for (length = 0; str[length] != '\0'; length++);
    char tmp;
    n = length - 1;
    middle = length / 2;
    for (int i = 0; n > middle; i++) {
        tmp = str[n];
        str[n] = str[i];
        str[i] = tmp;
        n--;
    }
    return str;

}