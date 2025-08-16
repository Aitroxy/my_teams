/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry [WSL: Ubuntu]
** File description:
** sym_server
*/

#include "parser_cli.h"
#include <dlfcn.h>

#include "parser_cli.h"
#include <dlfcn.h>

int sym_login_create_server(void *lib,
    const char *user_uuid,
    const char *user_name)
{
    char *err_str = NULL;

    ret_val ptr = (ret_val)dlsym(lib, "server_event_user_created");
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe close failed.\n");
        exit(84);
    }
    return ptr(user_uuid, user_name);
}

int sym_login_server(void *lib, const char *user_uuid)
{
    char *err_str = NULL;

    ret_val ptr = (ret_val)dlsym(lib, "server_event_user_logged_in");
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe close failed.\n");
        exit(84);
    }
    return ptr(user_uuid);
}

int sym_logout_server(void *lib,
    const char *user_uuid)
{
    char *err_str = NULL;

    ret_val ptr = (ret_val)dlsym(lib, "server_event_user_logged_out");
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe close failed.\n");
        exit(84);
    }
    return ptr(user_uuid);
}

int sym_send(void *lib,
    char const *sender_uuid,
    char const *receiver_uuid,
    char const *message_body)
{
    char *err_str = NULL;

    ret_val ptr = (ret_val)dlsym(lib, "server_event_private_message_sended");
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe close failed.\n");
        exit(84);
    }
    return ptr(sender_uuid, receiver_uuid, message_body);
}

int sym_login_loaded_server(void *lib,
    char const *user_uuid,
    char const *user_name)
{
    char *err_str = NULL;

    ret_val ptr = (ret_val)dlsym(lib, "server_event_user_loaded");
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe close failed.\n");
        exit(84);
    }
    return ptr(user_uuid, user_name);
}
