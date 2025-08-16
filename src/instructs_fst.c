/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** instructs_fst
*/

#include "parser_cli.h"

int login(char **cli_array)
{
    (void)cli_array;

    if (check_cli_format(2, cli_array) == 84)
        exit(84);
    printf("login: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}

int logout(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(1, cli_array) == 84)
        exit(84);
    printf("logout: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}

int users(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(1, cli_array) == 84)
        exit(84);
    printf("users: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}

int user(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(2, cli_array) == 84)
        exit(84);
    printf("user: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}
