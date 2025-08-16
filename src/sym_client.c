/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry [WSL: Ubuntu]
** File description:
** sym
*/

#include "parser_cli.h"

#include "parser_cli.h"
#include <dlfcn.h>

int sym_login_cli(void *lib, const char *user_uuid, const char *user_name)
{
    char *err_str = NULL;

    ret_val ptr = (ret_val)dlsym(lib, "client_event_logged_in");
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe close failed.\n");
        exit(84);
    }
    return ptr(user_uuid, user_name);
}

int sym_logout_cli(void *lib, const char *user_uuid, const char *user_name)
{
    char *err_str = NULL;

    ret_val ptr = (ret_val)dlsym(lib, "client_event_logged_out");
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe close failed.\n");
        exit(84);
    }
    return ptr(user_uuid, user_name);
}

int sym_print_users_cli(
    void *lib,
    const char *user_uuid,
    const char *user_name,
    int user_status)
{
    char *err_str = NULL;

    ret_val ptr = (ret_val)dlsym(lib, "client_print_users");
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe close failed.\n");
        exit(84);
    }
    return ptr(user_uuid, user_name, user_status);
}

int sym_send_received(void *lib,
    char const *user_uuid,
    char const *message_body)
{
    char *err_str = NULL;

    ret_val ptr = (ret_val)dlsym(lib, "client_event_private_message_received");
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe close failed.\n");
        exit(84);
    }
    return ptr(user_uuid, message_body);
}

int sym_send_unknown_user_client(void *lib,
    char const *user_uuid)
{
    char *err_str = NULL;

    ret_val ptr = (ret_val)dlsym(lib, "client_error_unknown_user");
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe close failed.\n");
        exit(84);
    }
    return ptr(user_uuid);
}
