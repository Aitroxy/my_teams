/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** client
*/

#ifndef CLIENT_H_
    #define CLIENT_H_

    #include <unistd.h>
    #include <string.h>
    #include <unistd.h>
    #include <stdlib.h>
    #include <string.h>
    #include <stdio.h>
    #include <string.h>
    #include <stdbool.h>
    #include <sys/socket.h>
    #include <sys/types.h>
    #include <sys/select.h>
    #include <netinet/in.h>
    #include <arpa/inet.h>
    #include "parser_cli.h"
    #include "my_teams.h"
    #include <uuid/uuid.h>

typedef struct client_s {
    int socket;
    struct sockaddr_in addr;
    char *ip;
    char *port;
    char *input;
    char *response;
    bool logged;
    char *context;
    char uuid[UUID_STR_LEN];
    fd_set fd;
    char username[32];
} client_t;

typedef void (*ptr_funccli_t)(query_t *query, client_t *client, void *lib);
typedef struct choose_funccli_s {
    enum RFC_CODE code;
    ptr_funccli_t funct_do;
} choose_funccli_t;

void usage(void);

void send_query(query_t query, client_t *client);

void input_handle(query_t *query);
int my_client(char *ip, char *port, void *lib);
client_t *init_client(char *ip, char *port);
void get_func(query_t *query, client_t *client, void *lib);

void msg_cmd(query_t *query, client_t *client, void *lib);
void user_cmd(query_t *query, client_t *client, void *lib);
void users_cmd(query_t *query, client_t *client, void *lib);
void inv_cmd(query_t *query, client_t *client, void *lib);
void help_cmd(query_t *query, client_t *client, void *lib);

void login_cmd(query_t *query, client_t *client, void* lib);
void logout_cmd(query_t *query, client_t *client, void *lib);
void errsend_cmd(query_t *query, client_t *client, void *lib);
void send_cmd(query_t *query, client_t *client, void *lib);
void send_to_cmd(query_t *query, client_t *client, void *lib);

#endif /* !CLIENT_H_ */
