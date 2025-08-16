/*
** EPITECH PROJECT, 2023
** teams
** File description:
** is_alpha_num
*/

#include "parser_cli.h"

int is_alphanum(char c)
{
    if ((c >= '0' && c <= '9') || (c >= 'a' && c <= 'z')
        || (c >= 'A' && c <= 'Z') || c == '/') {
        return (0);
    }
    return (1);
}
