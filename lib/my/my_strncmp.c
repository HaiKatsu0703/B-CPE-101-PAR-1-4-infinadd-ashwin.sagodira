/*
** EPITECH PROJECT, 2020
** MY_STRNCMP.C
** File description:
** compare two strings on n chars
*/

int my_strncmp(char const *s1, char const *s2, int n)
{
    for (int i = 0; i < n && (s1[i] != '\0' || s2[i] != '\0'); i++) {
        if (s1[i] > s2[i])
            return s1[i] - s2[i];
        if (s1[i] < s2[i])
            return -1 * (s2[i] - s1[i]);
    }
    return 0;
}