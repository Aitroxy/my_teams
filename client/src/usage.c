/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** usage
*/

#include <unistd.h>

void usage(void)
{
    write(1, "USAGE: ./myteams_cli ip port\n\tip\tis the server ip address "
            "on which the server socket listens"
            "\n\tport\tis the port number on which the server "
            "socket listens\n", 153);
}
