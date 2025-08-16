/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** my_teams
*/

#ifndef MY_TEAMS_H_
    #define MY_TEAMS_H_

    #define CMD_LENGTH 64
    #define CONTEXT_LENGTH 128
    #define MSG_LENGTH 256

enum RFC_CODE {
    EOT = -1,

    HELP = 101,
    LOGIN = 102,
    LOGOUT = 103,
    USER = 104,
    USERS = 105,
    SEND = 106,
    MSG = 107,
    SUBBED = 108,
    SUBBE = 109,
    UNSUB = 110,
    USE = 111,
    CREATE = 112,
    LIST = 113,
    INFO = 114,

    V_ACTION = 200,
    LOGIN_OK = 201,
    LOGOUT_OK = 202,
    USER_OK = 204,
    USERS_OK = 205,
    SEND_OK = 206,
    SEND_TO_OK = 220,

    ERR_CMD = 300,
    ERR_LOGIN = 302,
    ERR_USER = 304,
    ERR_LOGOUT = 303,
    ERR_SEND = 306,
    ERR_MSG = 307,

    S_CLIENT = 400,
    S_SEND = 406
};


typedef struct query_s {
    char cmd[CMD_LENGTH];
    char arg[3][128];
    char context[CONTEXT_LENGTH];
    enum RFC_CODE code;
} query_t;

#endif /* !MY_TEAMS_H_ */
