/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-guillyann.ferrere
** File description:
** manage_command
*/

#include <dirent.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *remove_fd(char *str)
{
    int underscore_nb = 0;
    char *removed = malloc(sizeof(char) * (strlen(str) + 1));
    int i = 0;

    for (; underscore_nb != 2; i++) {
        if (str[i] == '~') {
            underscore_nb++;
            removed[i] = ' ';
        } else {
            removed[i] = str[i];
        }
        if (underscore_nb == 2)
            removed[i] = '\0';
    }
    return removed;
}

char **list_all_users(void)
{
    DIR *directory;
    struct dirent *dir;
    char **array_filename = malloc(sizeof(char *) * 1000);
    int i = 0;
    char *tmp = NULL;

    directory = opendir("./data/users");
    if (!directory)
        return NULL;
    for (; (dir = readdir(directory)) != NULL; i++)
        if (dir->d_type == DT_REG)
            array_filename[i] = strdup(dir->d_name);
    closedir(directory);
    array_filename[i] = NULL;
    for (int i = 0; array_filename[i] != NULL; i++) {
        tmp = array_filename[i];
        array_filename[i] = remove_fd(tmp);
    }
    return array_filename;
}
