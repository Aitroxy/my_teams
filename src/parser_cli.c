/*
** EPITECH PROJECT, 2023
** my_teams
** File description:
** parser_cli
*/

#include "parser_cli.h"

int get_index_instruct(char **cli_array)
{
    char *instruct = cli_array[0];
    char *array_instructs[14] = {"/help", "/login", "/logout", "/users",\
    "/user", "/send", "/messages", "/subscribe", "/unsubscribe", "/use",\
    "/create", "/list", "/info", NULL};

    for (int i = 0; array_instructs[i] != NULL; i++) {
        if (strcmp(instruct, array_instructs[i]) == 0) {
            return i;
        }
    }
    return -1;
}

void not_recognized_instruct(void)
{
    printf("Not recognized instruction.\n");
    exit(84);
}

void parser_instruct(char **cli_array_n)
{
    int (*fun_ptr_arr[])(char **cli_array) = {help, login, logout, users,\
        user, send_parser_cmd, messages, subscribe, unsubscribe, use,\
        create, list, info};
    int index = 0;
    char **cli_array = cli_array_n;

    for (int i = 0; cli_array[i] != NULL; i++) {
        printf("%s\n", cli_array[i]);
    }

    index = get_index_instruct(cli_array);
    if (index == -1)
        not_recognized_instruct();
    (*fun_ptr_arr[index])(cli_array);
    return;
}
