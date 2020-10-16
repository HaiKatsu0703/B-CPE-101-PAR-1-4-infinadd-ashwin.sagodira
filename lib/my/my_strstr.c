/*
** EPITECH PROJECT, 2020
** MY_STRSTR.C
** File description:
** search the first occurrence in string
*/

int my_strlen_strstr(char const *str)
{
    int i = 0;
    while (str[i] != '\0') {
        i += 1;
    }
    return i;
}

char *my_strstr(char *str, char const *to_find)
{
    int tf_ix;
    int str_ix;

    int tf_length = my_strlen_strstr(to_find);

    for (str_ix = 0; str[str_ix] != '\0'; str_ix++) {
        for (tf_ix = 0; str[str_ix] == to_find[tf_ix]; tf_ix++, str_ix++);
        if (tf_ix == tf_length)
            return str;
        *str++;
    }
    return 0;
}
