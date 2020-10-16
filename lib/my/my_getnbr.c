/*
** EPITECH PROJECT, 2020
** MY_GETNBR.C
** File description:
** extract number in string
*/


int  my_getnbr(char  const *str)
{
    int first_digit;
    int extracted_int;
    int neg = 0;
    for (first_digit = 0; str[first_digit] != '\0'; first_digit++) {
        if (str[first_digit] >= '0' && str[first_digit] <= '9')
            break;
    }
    if (str[first_digit - 1] == '-')
        neg = 1;
    for (int i = first_digit; str[i] != '\0'; i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            extracted_int += str[i] - '0';
            extracted_int *= 10;
        } else {
            break;
        }
    }
    if (neg)
        extracted_int *= -1;
    return extracted_int / 10;
}
