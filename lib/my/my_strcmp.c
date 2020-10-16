/*
** EPITECH PROJECT, 2020
** MY_STRCMP.C
** File description:
** compare two strings
*/

int my_strcmp(char const *s1, char const *s2)
{
    for (int i = 0; s1[i] != '\0' || s2[i] != '\0'; i++) {
        if (s1[i] > s2[i])
            return s1[i] - s2[i];
        if (s1[i] < s2[i])
            return -1 * (s2[i] - s1[i]);
    }
    return 0;
}