/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** get_uuid.c
*/

#include "parser_cli.h"

char *get_uuid(char *filename, char *info)
{
    char **file_info = NULL;
    int pos = -1;

    if (strcmp(info, "name") == 0)
        pos = 0;
    if (strcmp(info, "uuid") == 0)
        pos = 1;
    if (strcmp(info, "fd") == 0)
        pos = 2;
    if (pos == -1)
        pos = 0;
    file_info = my_split(filename, "~");
    return file_info[pos];
}

char *get_users_parse(char *filename, char *info)
{
    char **file_info = NULL;
    int pos = -1;

    if (strcmp(info, "uuid") == 0)
        pos = 0;
    if (strcmp(info, "name") == 0)
        pos = 1;
    if (pos == -1)
        pos = 0;
    file_info = my_split(filename, " ");
    return file_info[pos];
}
