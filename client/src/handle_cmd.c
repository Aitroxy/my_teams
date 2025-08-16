/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** handle_cmd
*/

#include "client.h"
#include "my_teams.h"
#include "parser_cli.h"
#include "dl_lib.h"

void login_cmd(query_t *query, client_t *client, void* lib)
{
    (void)client;
    (void)lib;
    dprintf(1, "Welcome %s\n", query->arg[0]);
}

void logout_cmd(query_t *query, client_t *client, void *lib)
{
    (void)client;
    (void)lib;
    dprintf(1, "Good bye %s\n", query->arg[0]);
}

void errsend_cmd(query_t *query, client_t *client, void *lib)
{
    (void)client;
    (void)lib;
    dprintf(1, "\"%s\" user uuid doesn't exist\n", (query->arg[0]));
}

void send_cmd(query_t *query, client_t *client, void *lib)
{
    (void)client;
    (void)lib;
    dprintf(1, "\"%s\" send you a message\n\"%s\"",
    query->arg[2], query->arg[1]);
    dprintf(1, "[%s] : \"%s\"\n", query->arg[0], query->arg[1]);
}

void send_to_cmd(query_t *query, client_t *client, void *lib)
{
    (void)client;
    (void)query;
    (void)lib;
    dprintf(1, " Message send to \"%s\"\n", query->arg[2]);
    dprintf(1, "[%s] : \"%s\"\n", query->arg[0], query->arg[1]);
}
