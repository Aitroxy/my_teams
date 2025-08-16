/*
** EPITECH PROJECT, 2023
** my_delivery
** File description:
** description
*/

#include <unistd.h>

void description(void)
{
    char *str = "USAGE: ./myteams_server port\n\t"
        "port is the port number on which the server socket listens.";

    write(1, str, 89);
}
