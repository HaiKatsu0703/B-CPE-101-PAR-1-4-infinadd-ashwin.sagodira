/*
** EPITECH PROJECT, 2020
** MY_STRCAPITALIZE.C
** File description:
** transform all first char of each word in caps
*/

char *my_strlowcase(char *str);

char *transform(char *str, int i)
{
    if (!((str[i - 1] >= '0' && str[i - 1] <= '9') ||
        (str[i - 1] >= 'a' && str[i - 1] <= 'z') ||
        (str[i - 1] >= 'A' && str[i - 1] <= 'Z'))) {
        str[i] -= 32;
    }
}

char *my_strcapitalize(char *str)
{
    my_strlowcase(str);
    for (int i = 0; str[i] != '\0'; i++) {
        if (i == 0 && 97 <= str[i] && str[i] <= 122) {
            str[i] -= 32;
        }
        if (i > 0 && 97 <= str[i] && str[i] <= 122) {
            transform(str, i);
        }
    }
}