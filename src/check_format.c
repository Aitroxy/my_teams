/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** check_format
*/

#include "parser_cli.h"

int check_cli_format(int nb_arg, char **cli_array)
{
    int arr_length = 0;

    while (cli_array[arr_length] != NULL)
        arr_length++;
    if (arr_length != nb_arg)
        return 84;
    return 0;
}
