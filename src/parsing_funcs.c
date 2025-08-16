/*
** EPITECH PROJECT, 2023
** teams
** File description:
** parsing_funcs
*/

#include "parser_cli.h"

char *rm_trailing_space(char *line)
{
    int size = strlen(line);
    int i = 0;
    char *new_line = NULL;

    while (is_alphanum(line[i]) != 0)
        i++;
    line = line + i;
    while (is_alphanum(line[size]) != 0) {
        size--;
    }
    new_line = strndup(line, size + 1);
    return new_line;
}

int only_space(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && str[i] != '\n'
            && str[i] != '\t' && str[i] != '\r')
            return -1;
    }
    return 0;
}

char **clean_array(char **array, char **array_copy)
{
    int i = 0;
    int j = 0;

    while (array[i] != NULL) {
        if (only_space(array[i]) != 0) {
            array_copy[j] = strdup(array[i]);
            i++;
            j++;
        } else {
            i++;
        }
    }
    array_copy[j] = NULL;
    return array_copy;
}

int any_quotes(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '\"')
            return 0;
    }
    return -1;
}

char **get_cmdline_arr(char *cmd_line)
{
    char **array = NULL;
    char **cleaned_array = NULL;
    int arr_length = 0;


    if (any_quotes(cmd_line) == 0) {
        array = my_split(cmd_line, "\"");
        array[0] = rm_trailing_space(array[0]);
        for (; array[arr_length] != NULL; arr_length++);
        cleaned_array = malloc(sizeof(char *) * (arr_length+ 1));
        cleaned_array = clean_array(array, cleaned_array);
    }
    return cleaned_array;
}
