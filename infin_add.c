/*
** EPITECH PROJECT, 2020
** infin_add
** File description:
** You must write a program that performs an infinite addition.
*/

#include "my.h"
#include <criterion/criterion.h>
#include <stdio.h>

char *infin_add(char const *str, char const *str2)
{
    
    // if ((str == "0") && (str2 == "0"))
    //   return "0";
    int len = strlen(str) + strlen(str2) + 1;
    char *res = malloc(sizeof(char) * len);
    char *nb1 = my_revstr(str);
    char *nb2 = my_revstr(str2);
    int carry = 1;

    for (int i = 0; i < my_strlen(str) && i < strlen(str2); i++)
    {
        carry = ((nb1[i] - '0') + (nb2[i] - '0'));                                        
        // printf("%s\n", res);                                                             
        res[i] = (carry % 10) + '0';                                                        
        // printf("%s\n", res);                                                             
        //res[i + 1] = ((carry / 10) + '0') + ((res[i + 1]) + '0');                           
        // printf("%s\n", res);
    }
    return my_revstr(res);
}
/*
Test(infin_add, add_a_digit)
{
    cr_assert_str_eq(infin_add("0", "0"), "0");
    // cr_assert_str_eq(infin_add("1", "0"), "1");
}

Test(infin_add, one_plus_zero)
{
    cr_assert_str_eq(infin_add("1", "0"), "1");
}

Test(infin_add, five_plus_four)                                                                   
{
	cr_assert_str_eq(infin_add("5", "4"), "9"); 
}
*/
int main(int ac, char **av)
{
    my_putstr(infin_add(av[1], av[2]));
    return 0;              
}
