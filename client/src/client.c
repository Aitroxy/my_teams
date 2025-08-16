/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** client
*/

#include "client.h"
#include "my_teams.h"
#include "parser_cli.h"
#include "dl_lib.h"

client_t *init_client(char *ip, char *port)
{
    client_t *client = malloc(sizeof(client_t));

    if ((client->socket = socket(AF_INET, SOCK_STREAM, 0)) < 0)
        exit (84);
    memset(&client->addr, 0, sizeof(client->addr));
    client->addr.sin_addr.s_addr = inet_addr(ip);
    client->addr.sin_family = AF_INET;
    client->addr.sin_port = htons(atoi(port));
    client->context = NULL;

    if (connect(client->socket, (const struct sockaddr *)&client->addr, \
        sizeof(client->addr)) == -1) {
        printf("Connection failed\n");
        exit(84);
    }
    return (client);
}

int my_client(char *ip, char *port, void *lib)
{
    client_t *client = init_client(ip, port);
    query_t query = {0};

    printf("Connecting...\n");
    while (true) {
        printf("> ");
        fflush(stdout);
        input_handle(&query);
        send(client->socket, &query, sizeof(query_t), 0);
        dprintf(1, "%d\n", client->socket);
        memset(&query, 0, sizeof(query_t));
        recv(client->socket, &query, sizeof(query_t), 0);
        get_func(&query, client, lib);
        memset(&query, 0, sizeof(query_t));
    }
    close(client->socket);
    printf("close\n");
    return 0;
}
