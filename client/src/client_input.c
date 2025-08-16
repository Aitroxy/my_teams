/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** client_input
*/

#include "client.h"
#include "my_teams.h"
#include "parser_cli.h"
#include "dl_lib.h"

void fill_query(query_t *query, char *buff, size_t len)
{
    char **splitted = NULL;

    query->cmd[len - 1] = '\0';
    splitted = any_quotes(buff) == 0 ?
        get_cmdline_arr(buff) : my_split(buff, " \t\n");
    for (int i = 0; i < 3; i++)
        memset(query->arg[i],  0, 128);
    int j = 0;
    for (int i = 0; splitted[i]; i++) {
        if (i == 0) {
            memcpy(query->cmd, splitted[i], strlen(splitted[i]));
        } else {
            memcpy(query->arg[j], splitted[i], strlen(splitted[i]));
            j++;
        }
    }
}

void input_handle(query_t *query)
{
    ssize_t len = 0;
    memset(query, 0, sizeof(query_t));
    char buff[1024] = {0};

    if ((len = read(1, buff, 1024)) == -1)
        return;
    fill_query(query, buff, len);
    return;
}
