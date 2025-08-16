/*
** EPITECH PROJECT, 2023
** my_delivery
** File description:
** client
*/

#ifndef CLIENT_H_
    #define CLIENT_H_

    #include <stdbool.h>

typedef struct client_s {
    int fd_client;
    char name[32];
    bool logged;
    char *uuid;
    char *context;
}client_t;


#endif /* !CLIENT_H_ */
