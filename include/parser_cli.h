/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** parser_cli
*/

#pragma once

#define _USE_GNU
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef int(*ret_val)();

void parser_instruct(char **cli_array);
int count_words(char *str, char *separator);
int my_charcmp(char c1, char c2);
char *my_strchr(char *str, char to_find);
int my_strcspn(char *str, char *acptd_chars);
char *my_strndup(char *str, int n);
int my_strspn(char *str, char *accepted_chars);
char **my_split(char *str, char *separator);
int is_alphanum(char c);

int help(char **cli_array);
int login(char **cli_array);
int logout(char **cli_array);
int users(char **cli_array);
int user(char **cli_array);
int send_parser_cmd(char **cli_array);
int messages(char **cli_array);
int subscribe(char **cli_array);
int subscribed(char **cli_array);
int unsubscribe(char **cli_array);
int use(char **cli_array);
int create(char **cli_array);
int list(char **cli_array);
int info(char **cli_array);
int check_cli_format(int nb_arg, char **cli_array);

int symLogin_cli(void *lib, const char *user_uuid, const char *user_name);
int symLogout_cli(void *lib, const char *user_uuid, const char *user_name);


int check_quotes(char *str);
char *rm_trailing_space(char *line);
int only_space(char *str);
char **clean_array(char **array, char **array_copy);
char **get_cmdline_arr(char *cmd_line);

int any_quotes(char *str);
char *get_uuid(char *filename, char *info);
char *check_user(char *name);
char *check_uuid(char *uuid);
void change_name(char *filename, int fd);
int create_user(char *filename);
char **list_all_users(void);

size_t array_len(char **array);
char *get_users_parse(char *filename, char *info);
int count_quote(char *str);
