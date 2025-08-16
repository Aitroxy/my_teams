/*
** EPITECH PROJECT, 2023
** teams
** File description:
** dl header
*/

#ifndef TEAMS_DL_LIB_H
    #define TEAMS_DL_LIB_H

void *open_lib(char *file);
int close_lib(void *lib);
int get_dlsym(void *lib);
int sym_login_cli(void *lib, const char *user_uuid, const char *user_name);
int sym_logout_cli(void *lib, const char *user_uuid, const char *user_name);
int sym_print_users_cli(void *lib,
    const char *user_uuid,
    const char *user_name,
    int user_status);
int sym_send_received(void *lib,
    char const *user_uuid,
    char const *message_body);
int sym_send_unknown_user_client(void *lib,
    char const *user_uuid);
int sym_login_create_server(void *lib,
    const char *user_uuid,
    const char *user_name);
int sym_login_server(void *lib, const char *user_uuid);
int sym_logout_server(void *lib,
    const char *user_uuid);
int sym_send(void *lib,
    char const *sender_uuid,
    char const *receiver_uuid,
    char const *message_body);
int sym_send_unknown_user_server(void *lib,
    char const *user_uuid);

int sym_login_cli(void *lib, const char *user_uuid, const char *user_name);
int sym_logout_cli(void *lib, const char *user_uuid, const char *user_name);
int sym_print_users_cli(void *lib,
    const char *user_uuid,
    const char *user_name,
    int user_status);
int sym_send_received(void *lib,
    char const *user_uuid,
    char const *message_body);
int sym_send_unknown_user_client(void *lib,
    char const *user_uuid);
int sym_login_create_server(void *lib,
    const char *user_uuid,
    const char *user_name);
int sym_login_server(void *lib, const char *user_uuid);
int sym_logout_server(void *lib,
    const char *user_uuid);
int sym_send(void *lib,
    char const *sender_uuid,
    char const *receiver_uuid,
    char const *message_body);
int sym_login_loaded_server(void *lib,
    char const *user_uuid,
    char const *user_name);

#endif /* !TEAMS_DL_LIB_H */
