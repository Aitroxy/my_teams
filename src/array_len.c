/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** query
*/

#include "parser_cli.h"

size_t array_len(char **array)
{
    size_t i = 0;

    while (array[i])
        i++;
    return (i);
}
