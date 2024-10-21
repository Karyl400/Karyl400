/*
** EPITECH PROJECT, 2024
** my_print_alpha.c
** File description:
** displaying the lowercase alphabet
*/

#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}

int my_print_alpha(void)
{
    int a;

    for (a = 97; a <= 122; a++) {
    my_putchar(a);
    }
}
