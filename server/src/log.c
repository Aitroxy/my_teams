/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** log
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

bool not_logged(query_t *query, client_t *client, enum RFC_CODE code)
{
    if (client->logged)
        return true;
    query->code = code;
    send(client->fd_client, query, sizeof(query_t), 0);
    return false;
}

bool cli_logged(query_t *query, client_t *client, enum RFC_CODE code)
{
    if (client->logged) {
        query->code = code;
        send(client->fd_client, query, sizeof(query_t), 0);
        return true;
    }
    return false;
}

void send_login_query(client_t *client, query_t *query,
char *str, char *filename)
{
    client->logged = true;
    client->uuid = (strcmp(filename, "") == 0) ?
    get_uuid(str, "uuid") : get_uuid(filename, "uuid");
    memcpy(query->arg[1], client->uuid, strlen(client->uuid) + 1);
    send(client->fd_client, query, sizeof(query_t), 0);
}

void login_cmd(query_t *query, client_t *client, void *lib)
{
    char *filename = strdup(check_user(query->arg[0]));
    char str[1024] = {0};

    if (cli_logged(query, client, ERR_LOGIN))
        return;
    query->code = LOGIN_OK;
    memcpy(client->name, query->arg[0], strlen(query->arg[0]) + 1);
    if (strcmp(filename, "") == 0) {
        sprintf(str, "%s~%s~%d", query->arg[0], generate_v4_uuid(),
            client->fd_client);
        create_user(str);
        sym_login_create_server(lib, get_uuid(str, "uuid"), client->name);
    } else {
        change_name(filename, client->fd_client);
        sym_login_loaded_server(lib, get_uuid(filename, "uuid"), client->name);
    }
    send_login_query(client, query, str, filename);
    sym_login_server(lib, client->uuid);
    free(filename);
}

void logout_cmd(query_t *query, client_t *client, void *lib)
{
    (void)lib;
    query->code = LOGOUT_OK;
    memcpy(query->arg[0], client->name, strlen(client->name) + 1);
    memcpy(query->arg[1], client->uuid, strlen(client->uuid) + 1);
    client->logged = false;
    send(client->fd_client, query, sizeof(query_t), 0);
    sym_logout_server(lib, client->uuid);
}
