/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-guillyann.ferrere
** File description:
** server
*/

#ifndef SERVER_H_
    #define SERVER_H_

    #include <unistd.h>
    #include <stdlib.h>
    #include <string.h>
    #include <stdio.h>
    #include <string.h>
    #include <sys/socket.h>
    #include <sys/types.h>
    #include <sys/select.h>
    #include <netinet/in.h>
    #include <arpa/inet.h>
    #include "my_teams.h"
    #include "client.h"

typedef struct server_s {
    struct sockaddr_in sock;
    socklen_t len;
    int nclient;
    int sockfd;
    fd_set rfds;
    fd_set wfds;
    int retval;
    int max;
} server_t;

/* typedef void (*ptr_funct_t)(server_t *server, client_t *client, char *input);
typedef struct choose_funct_s {
    char *input;
    ptr_funct_t funct_do;
} choose_funct_t; */

typedef void (*ptr_funct_t)(query_t *query, client_t *client, void *lib);
typedef struct choose_funct_s {
    char *input;
    ptr_funct_t funct_do;
} choose_funct_t;

void send_messges(int fd, char *message, enum RFC_CODE code);

#endif /* !SERVER_H_ */
