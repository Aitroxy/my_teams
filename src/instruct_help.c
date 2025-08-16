/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** instruct_help
*/

#include "parser_cli.h"

void draw_help_cli(void)
{
    printf("USAGE: ./myteams_cli ip port\n       ip   is the server ip address "
    "on which the server \
socket listens\n       port is the port number "
"on which the server socket listens\n");
}

int help(char **cli_array)
{
    (void)cli_array;
    if (check_cli_format(1, cli_array) == 84)
        exit(84);
    draw_help_cli();
    return 0;
}
