/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-guillyann.ferrere
** File description:
** main
*/

#include "client.h"
#include "function.h"
#include "server.h"
#include "my_teams.h"
#include "parser_cli.h"
#include "dl_lib.h"

void check_input(server_t *server, client_t *client, size_t index, void *lib)
{
    ssize_t returnv = 0;
    query_t query = {0};

    if ((returnv = recv(client[index].fd_client, &query,
    sizeof(query_t), 0)) == -1) {
        return;
    }
    (returnv == 0) ? disconnect(server, client, index)
        : get_func(&query, &(client[index]), lib);
}

void accept_client(server_t *server, client_t *client)
{
    client[server->nclient].fd_client = accept(server->sockfd,
    (struct sockaddr *)&server->sock, &server->len);
    if (client[server->nclient].fd_client == -1)
        dprintf(1, "Accept test failed\n");
    (client[server->nclient].fd_client > server->max) ?
        server->max = client[server->nclient].fd_client : server->max;
    ++server->nclient;
}

void loop(server_t *server, client_t *client, void *lib)
{
    while (1) {
        FD_ZERO(&server->rfds);
        FD_SET(server->sockfd, &server->rfds);
        for (int i = 0; i < server->nclient; i++)
            FD_SET(client[i].fd_client, &server->rfds);
        server->retval = (select((server->max + 1),
            &server->rfds, NULL, NULL, NULL));
        if (server->retval == -1)
            dprintf(1, "Select fails");
        if (FD_ISSET(server->sockfd, &server->rfds)) {
            accept_client(server, client);
        }
        for (int i = 0; i < server->nclient; i++)
            (FD_ISSET(client[i].fd_client, &server->rfds))
                ? check_input(server, client, i, lib) : 0;
    }
}

void setup_socket(server_t *server)
{
    server->sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if (server->sockfd == -1) {
        exit(84);
    }
    if (bind(server->sockfd, (struct sockaddr *)&server->sock,
        server->len) == -1) {
        exit(84);
    }
    listen(server->sockfd, 1024);
    server->nclient = 0;
    server->max = server->sockfd;
    FD_ZERO(&server->rfds);
    FD_ZERO(&server->wfds);
}

int main(int ac, char **av)
{
    server_t server;
    client_t client[1024];
    void *lib = open_lib("./libs/myteams/libmyteams.so");

    if (av[1] != NULL && strcmp(av[1], "-help") == 0) {
        description();
        return 0;
    }
    if (ac != 2)
        return 84;
    init_server(&server, av[1]);
    for (size_t i = 0; i < (sizeof(client) / sizeof(client_t)); ++i)
        init_client(&(client[i]));
    setup_socket(&server);
    loop(&server, client, lib);
    close_lib(lib);
    close(server.sockfd);
    return 0;
}
