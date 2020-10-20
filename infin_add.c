/*
** EPITECH PROJECT, 2020
** infin_add
** File description:
** You must write a program that performs an infinite addition.
*/

#include "my.h"
#include <criterion/criterion.h>
#include <stdio.h>
#include <stdlib.h>

char *my_revstr(char *str)
{
    char a;
    int i = 0;
    int z = my_strlen(str);
    z--;
    while (i < z)
    {
        a = str[i];
        str[i] = str[z];
        str[z] = a;
        i++;
        z--;
    }
    return str;
}

/*
char *infin_sub(char const *str, char const *str2)
{
    int strlen_str = my_strlen(str);
    int strlen_str2 = my_strlen(str2);
    char *nb1 = my_revstr(str);
    char *nb2 = my_revstr(str2);
    int i = 0;
    int carry = 0;
    int neg = 0;
    int sub = 0;

    if (str[0] == '-')
        strlen_str--;
    else
        strlen_str2--;
    int len = strlen_str + strlen_str2 + 1;
    char *res = malloc(sizeof(char) * len);
    if (strlen_str > strlen_str2)
    {
        if (str[0] == '-')
            neg = 1;
        for (; i < strlen_str2; i++)
        {
            if ((nb1[i] - '0') < (nb2[i] - '0' + carry))
            {
                sub = (10 + (nb1[i] - '0')) - (nb2[i] - '0' + carry);
                carry =	1;
            }
            else
            {
                sub = ((nb1[i] - '0') - (nb2[i] - '0' + carry));
                carry = 0;
                
            }
            res[i] = sub + '0';
        }
        for (; i < strlen_str; i++)
        {
            if (carry && nb1[i] == 0)
            {
                res[i] = '9';
                carry = 1;
            }
            else
            {                
                sub = nb1[i] - '0' - carry;
                res[i] = sub + '0';
                carry = 0;
            }
        }
        if (neg)        
            res = my_strcat(res, "-");
        return my_revstr(res);
    }
    else if (strlen_str2 > strlen_str)
    {
        if (str2[0] == '-')
            neg = 1;
        for (; i < strlen_str; i++)
        {
            if ((nb2[i] - '0') < (nb1[i] - '0' + carry))
            {
                sub = (10 + (nb2[i] - '0')) - (nb1[i] - '0' + carry);
                carry = 1;
            }
            else
            {
                sub = ((nb2[i] - '0') - (nb1[i] - '0' + carry));
                carry = 0;

            }
            res[i] = sub + '0';
        }
        for (; i < strlen_str2; i++)
        {
            if (carry && nb2[i] == 0)
            {
                res[i] = '9';
                carry = 1;
            }
            else
            {
                sub = nb2[i] - '0' - carry;
                res[i] = sub + '0';
                carry = 0;
            }
        }
        if (neg)
            res = my_strcat(res, "-");
        return my_revstr(res);
    }
    else
    {
        int big = 0;
        for (; i < strlen_str; i++)
        {
            if (str[i] > str2[i])
            {
                big = 1;
                i = strlen_str + 1;
            }
            if (str[i] < str2[i])
            {
                big = 2;
                i = strlen_str + 1;
            }
        }
        if (i == strlen_str)        
            return "0";
        if (big == 1)
        {
            if (str[0] == '-')
                neg = 1;
            for (i = 0; i < strlen_str; i++)
            {
                if ((nb1[i] - '0') < (nb2[i] - '0' + carry))
                {
                    sub = (10 + (nb1[i] - '0')) - (nb2[i] - '0' + carry);
                    carry = 1;
                }
                else
                {
                    sub = ((nb1[i] - '0') - (nb2[i] - '0' + carry));
                    carry = 0;

                }
                res[i] = sub + '0';
            }
            if (neg)
                res = my_strcat(res, "-");
            return my_revstr(res);
            
        }
        else
        {
            if (str2[0] == '-')
                neg = 1;
            for (i = 0; i < strlen_str2; i++)
            {
                if ((nb2[i] - '0') < (nb1[i] - '0' + carry))
                {
                    sub = (10 + (nb2[i] - '0')) - (nb1[i] - '0' + carry);
                    carry = 1;
                }
                else
                {
                    sub = ((nb2[i] - '0') - (nb1[i] - '0' + carry));
                    carry = 0;

                }
                res[i] = sub + '0';
            }
            if (neg)
                res = my_strcat(res, "-");
            return my_revstr(res);
            

        }
    }
}
*/



char *infin_add(char const *str, char const *str2)
{
    /*if ((str[0] == '-' && str2[0] != '-') || (str[0] != '-' && str2[0] == '-'))
        return infin_sub(str, str2);*/
    
    int strlen_str = my_strlen(str);
    int strlen_str2 = my_strlen(str2);
    char *nb1 = my_revstr(str);
    char *nb2 = my_revstr(str2);
    int i = 0;
    int carry = 0;
    int neg = 0;

    if (str[0] == '-' && str2[0] == '-')
    {
        strlen_str--;
        strlen_str2--;
        neg = 1;
    }
    
    int len = strlen_str + strlen_str2 + 1;
    char *res = malloc(sizeof(char) * len);
    
    for (i = 0; i < strlen_str && i < strlen_str2; i++)
    {
        int somme = ((nb1[i] - '0') + (nb2[i] - '0') + carry);
        res [i] = (somme % 10) + '0';
        if (somme > 9)
            carry = 1;
        else
            carry = 0;
    }
    //printf("BLA : %s\n", res);
    if ((i == strlen_str) && (i == strlen_str2))
    {
        if (carry == 1)
            res = my_strcat(res, "1");
        //res = my_strcat(res, "\0");
        // printf("BLABLA1 : %s\n", res);
        if (neg)
            res = my_strcat(res, "-");
        return my_revstr(res);
    }
    if (i == strlen_str)
    {
        for(; i < strlen_str2; i++)
        {
            int somme = (nb2[i] - '0' + carry);
            res [i] = (somme % 10) + '0';
            if (somme > 9)
                carry = 1;
            else
                carry = 0;
        }
    }
    else
    {
        for(; i < strlen_str; i++)
        {
            int somme =(nb1[i] - '0' + carry);
            res[i] = (somme % 10) + '0';
            if (somme > 9)
                    carry = 1;
            else
                carry = 0;
        }
    }
    if (carry == 1)
    {
        res = my_strcat(res,"1");
    }
    //res = my_strcat(res, "\0");
    if (neg)
        res = my_strcat(res, "-");
    return my_revstr(res);
    //return res;
}

/*
Test(infin_add, one_digits_nbr)
{
    cr_assert_str_eq(infin_add("0", "0"), "0");
    cr_assert_str_eq(infin_add("1", "0"), "1");
    cr_assert_str_eq(infin_add("5", "4"), "9");
}

Test(infin_add, seven_into_two)
{
    cr_assert_str_eq(infin_add("7", "7"), "14");
}
*/






int main(int ac,char **av)
{
    my_putstr(infin_add(av[1], av[2]));
    my_putchar('\n');
    return 0;
}

