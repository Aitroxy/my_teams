/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** handle_cm1
*/

#include "client.h"
#include "my_teams.h"
#include "parser_cli.h"
#include "dl_lib.h"

void msg_cmd(query_t *query, client_t *client, void *lib)
{
    (void)client;
    (void)lib;
    dprintf(1, "Good bye %s\n", query->arg[0]);
}

void user_cmd(query_t *query, client_t *client, void *lib)
{
    (void)client;
    (void)lib;
    dprintf(1, "Good bye %s\n", query->arg[0]);
}

void users_cmd(query_t *query, client_t *client, void *lib)
{
    (void)client;
    (void)query;
    (void)lib;
    char **list = list_all_users();

    for (int i = 0; list[i]; i++)
        printf("%s\n", list[i]);
}

void inv_cmd(query_t *query, client_t *client, void *lib)
{
    (void)client;
    (void)query;
    (void)lib;
    dprintf(1, "Invalid command\n");
}

void help_cmd(query_t *query, client_t *client, void *lib)
{
    (void)client;
    (void)query;
    (void)lib;
    char *str = "/help\tshow this help.\n/login [\"user_name\"]\tset "
    "username of client\n/logout\tdisconnect the client\n"
    "/users\tlist all connected users\n"
    "/user [\"user_uuid\"]\tdisconnect the client\n"
    "/send [\"user_uuid\"] [\"“message_body\"]\tsend message to user\n"
    "/messages [\"user_uuid\"]\tlist messages with the user\n"
    "/subscribe [\"team_uuid\"]\tsubscribe to a team and \
        directories' events\n"
    "/subscribed [\"team_uuid\"]\tlist messages with the user\n"
    "/unsubscribed [\"team_uuid\"]\tlist messages with the user\n"
    "/use ?[\"team_uuid\"]?[\"channel_uuid\"]?[\"thread_uuid\"]\t\
        set command context to a team/channel/thread\n"
    "/create\tbased on context, create the sub resources\n"
    "/list\tbased on context, list all sub resources\n"
    "/info\tbased on context, display details of current resource\n";
    dprintf(1, "%s", str);
}
