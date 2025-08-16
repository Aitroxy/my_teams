/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** check_user
*/

#include <stdio.h>
#include <dirent.h>
#include "parser_cli.h"

char *check_user(char *name)
{
    char *directory = "./data/users";
    DIR *dir;
    struct dirent *entry;

    dir = opendir(directory);
    if (dir == NULL || !name)
        return "";
    while ((entry = readdir(dir)) != NULL)
        if (entry->d_type == DT_REG &&
            strcmp(get_uuid(entry->d_name, "name"), name) == 0) {
                closedir(dir);
                return entry->d_name;
        }
    closedir(dir);
    return "";
}

char *check_uuid(char *uuid)
{
    char *directory = "./data/users";
    DIR *dir;
    struct dirent *entry;

    dir = opendir(directory);
    if (dir == NULL || !uuid)
        return "";
    while ((entry = readdir(dir)) != NULL)
        if (entry->d_type == DT_REG &&
            strcmp(get_uuid(entry->d_name, "uuid"), uuid) == 0) {
                return entry->d_name;
        }
    closedir(dir);
    return "";
}

int create_user(char *filename)
{
    FILE *fp;
    int len = strlen("./data/users/") + strlen(filename);
    char path[len];

    memset(path, 0, len);
    memcpy(path, "./data/users/", strlen("./data/users/"));
    strcat(path, filename);
    fp = fopen(path, "w+");
    if (fp == NULL)
        return 84;
    fclose(fp);
    return 0;
}

void change_name(char *filename, int fd)
{
    char new_name[256] = {0};
    char full_name[256] = {0};
    char final_name[256] = {0};

    sprintf(new_name, "%s~%s~%d",
        get_uuid(filename, "name"), get_uuid(filename, "uuid"), fd);

    memcpy(full_name, "./data/users/", strlen("./data/users/"));
    strcat(full_name, filename);
    memcpy(final_name, "./data/users/", strlen("./data/users/"));
    strcat(final_name, new_name);
    rename(full_name, final_name);
}
