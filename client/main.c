/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** main
*/

#include "client.h"
#include "my_teams.h"
#include "parser_cli.h"
#include "dl_lib.h"

static const choose_funccli_t CLI_FUNC[] = {
    {LOGIN_OK, &login_cmd}, {LOGOUT, &logout_cmd}, {USERS_OK, &users_cmd},
    {USER, &user_cmd}, {SEND, &send_cmd}, {MSG, &msg_cmd},
    {ERR_CMD, &inv_cmd}, {ERR_SEND, &errsend_cmd}, {SEND_TO_OK, &send_to_cmd},
    {HELP, &help_cmd},
    {EOT, 0}
};

void get_func(query_t *query, client_t *client, void *lib)
{
    printf("%i\n", query->code);
    for (int i = 0; CLI_FUNC[i].code != EOT; i++) {
        if (query->code <= 0)
            return;
        if (query->code == CLI_FUNC[i].code) {
            printf("%d\n", CLI_FUNC[i].code);
            CLI_FUNC[i].funct_do(query, client, lib);
        }
    }
}

int main(int ac, char **av)
{
    void *lib = open_lib("./libs/myteams/libmyteams.so");

    (void)av;
    if (ac == 2 && av[1] != NULL && (strcmp(av[1], "-help") ||
        strcmp(av[1], "-h"))) {
        usage();
        return 0;
    }
    if (ac != 3)
        return 84;
    my_client(av[1], av[2], lib);
    return 0;
}
