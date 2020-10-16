/*
** EPITECH PROJECT, 2020
** MY_PUT_NBR.C
** File description:
** print an int with my_putchar
*/

void my_putchar(char c);

void exception(void)
{
    my_putchar('-');
    my_putchar('2');
    my_putchar('1');
    my_putchar('4');
    my_putchar('7');
    my_putchar('4');
    my_putchar('8');
    my_putchar('3');
    my_putchar('6');
    my_putchar('4');
    my_putchar('8');
}

int my_put_nbr(int nb)
{
    if (nb < 0) {
        my_putchar('-');
        nb = nb * -1;
    }
    if (nb == -2147483648) {
        exception();
        return 0;
    } else {
        if (nb >= 10) {
            my_put_nbr(nb / 10);
        }
        my_putchar(nb % 10 + 48);
    }
    return 0;
}
