/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-guillyann.ferrere
** File description:
** manage_command
*/

#include "server.h"
#include "function.h"
#include <unistd.h>
#include "parser_cli.h"
#include "dl_lib.h"
#include <stdbool.h>
#include <uuid/uuid.h>

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

static const choose_funct_t SERV_FUNC[] = {
    {"/login", &login_cmd},
    {"/logout", &logout_cmd},
    {"/users", &users_cmd},
    {"/send", &send_cmd},
    {"/help", &help_cmd},
    {NULL, 0}
};

void users_cmd(query_t *query, client_t *client, void *lib)
{
    (void)lib;

    query->code = USERS_OK;
    send(client->fd_client, query, sizeof(query_t), 0);
}

void send_cmd(query_t *query, client_t *client, void *lib)
{
    char *filename = strdup(check_uuid(query->arg[0]));
    (void)lib;

    if (strcmp(filename, "") == 0) {
        memcpy(query->arg[1], client->uuid, strlen(client->uuid) + 1);
        query->code = ERR_SEND;
        send(client->fd_client, query, sizeof(query_t), 0);
        free(filename);
        return;
    }
    query->code = SEND_OK;
    memcpy(query->arg[2], client->name, strlen(client->name) + 1);
    printf("code in server { CMD = %s  CODE = %i}\n", query->cmd, query->code);
    send(atoi(get_uuid(filename, "fd")), query, sizeof(query_t), 0);
    query->code = SEND_TO_OK;
    printf("code in server { CMD = %s  CODE = %i}\n", query->cmd, query->code);
    send(client->fd_client, query, sizeof(query_t), 0);
    printf("filename = %s\n", filename);
    free(filename);
    sym_send(lib, client->uuid, query->arg[0], query->arg[1]);
}

void help_cmd(query_t *query, client_t *client, void* lib)
{
    (void)lib;
    query->code = HELP;
    send(client->fd_client, query, sizeof(query_t), 0);
}

void get_func(query_t *query, client_t *client, void *lib)
{
    for (int i = 0; SERV_FUNC[i].input != NULL; i++) {
        if (SERV_FUNC[i].input == NULL)
            return;
        if (strcmp(query->cmd, SERV_FUNC[i].input) == 0) {
            SERV_FUNC[i].funct_do(query, client, lib);
            return;
        }
    }
    query->code = 300;
    send(client->fd_client, query, sizeof(query_t), 0);
}
