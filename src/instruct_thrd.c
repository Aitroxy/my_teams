/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** instruct_thrd
*/

#include "parser_cli.h"

int use(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(4, cli_array) == 84)
        exit(84);
    printf("use: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}

int create(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(1, cli_array) == 84)
        exit(84);
    printf("create: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}

int list(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(1, cli_array) == 84)
        exit(84);
    printf("list: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}

int info(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(1, cli_array) == 84)
        exit(84);
    printf("info: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}
