/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-guillyann.ferrere
** File description:
** function
*/

#pragma once

    #include "server.h"

bool not_logged(query_t *query, client_t *client, enum RFC_CODE code);
bool cli_logged(query_t *query, client_t *client, enum RFC_CODE code);
char *generate_v4_uuid(void);
void login_cmd(query_t *query, client_t *client, void *lib);
void logout_cmd(query_t *query, client_t *client, void *lib);

void description(void);
void get_func(query_t *query, client_t *client, void *lib);
void init_server(server_t *server, char *port);
void init_client(client_t *client);
void disconnect(server_t *server, client_t *client, size_t index);

void users_cmd(query_t *query, client_t *client, void *lib);
void send_cmd(query_t *query, client_t *client, void *lib);
void help_cmd(query_t *query, client_t *client, void* lib);

