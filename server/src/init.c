/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-guillyann.ferrere
** File description:
** init
*/

#include "server.h"
#include "client.h"

void init_server(server_t *server, char *port)
{
    bzero(&server->sock, sizeof(server->sock));
    server->len = sizeof(server->sock);
    server->nclient = 0;
    server->sockfd = 0;
    server->retval = 0;
    server->sock.sin_family = AF_INET;
    server->sock.sin_addr.s_addr = INADDR_ANY;
    server->sock.sin_port = htons(atoi(port));
}

void init_client(client_t *client)
{
    memset(client->name, 0, 32);
    client->fd_client = 0;
}

void disconnect(server_t *server, client_t *client, size_t index)
{
    FD_CLR(client->fd_client, &server->rfds);
    printf("Disconnect client%d\n", client[index].fd_client);
    close(client[index].fd_client);
    memmove(&(client[index]), &(client[index + 1]),
        (server->nclient - index) * sizeof(client_t));
    --server->nclient;
    explicit_bzero(&(client[server->nclient]), sizeof(client_t));
}
