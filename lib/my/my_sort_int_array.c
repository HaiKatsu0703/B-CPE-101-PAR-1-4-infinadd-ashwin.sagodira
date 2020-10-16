/*
** EPITECH PROJECT, 2020
** MY_SORT_INT_ARRAY
** File description:
** sort int in array
*/

int	my_swap_sort(float *a, float *b)
{
    int c;

    c = *a;
    *a = *b;
    *b = c;
}

void my_sort_int_array(float *tab, int size)
{
    int i;
    int sort = 0;
    int nb = 0;

    while (sort != 1){
        i = 0;
        sort = 1;
        while ((i + 1) < size) {
            if (tab[i] > tab[i + 1]) {
                sort = 0;
                my_swap_sort(&tab[i], &tab[i + 1]);
            }
            i += 1;
        }
        nb += 1;
    }
}
