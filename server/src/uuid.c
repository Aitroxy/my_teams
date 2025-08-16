/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** uuid
*/

#include <uuid/uuid.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char *generate_v4_uuid(void)
{
    uuid_t uuid;
    char str[UUID_STR_LEN];
    uuid_generate_random(uuid);
    uuid_unparse(uuid, str);
    return strdup(str);
}
