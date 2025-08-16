/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** instructs_snd
*/

#include "parser_cli.h"

int send_parser_cmd(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(3, cli_array) == 84)
        exit(84);
    printf("send: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}

int messages(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(2, cli_array) == 84)
        exit(84);
    printf("messages: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}

int subscribe(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(2, cli_array) == 84)
        exit(84);
    printf("subscribe: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}

int subscribed(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(2, cli_array) == 84)
        exit(84);
    printf("subscribed: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}

int unsubscribe(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(2, cli_array) == 84)
        exit(84);
    printf("unsubscribe: [NOT IMPLEMENTED YET]");
    printf("\n");
    return 0;
}
