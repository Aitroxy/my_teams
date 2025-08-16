/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry [WSL: Ubuntu]
** File description:
** dl_lib
*/

#include <dlfcn.h>
#include "parser_cli.h"

void *open_lib(char *file)
{
    void *lib = NULL;
    char *err_str = NULL;

    lib = dlopen(file, RTLD_LAZY);
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe open failed or no such file or directory.\n");
        exit(84);
    }
    return lib;
}

int get_symbol(void *lib, char *symbol)
{
    char *err_str = NULL;

    ret_val ptr = (ret_val)dlsym(lib, symbol);
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe symbol not found.\n");
        exit(84);
    }
    return ptr();
}

int get_dlsym(void *lib)
{
    char *err_str = NULL;

    ret_val ptr = (ret_val)dlsym(lib, "tata");
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Maybe close failed.\n");
        exit(84);
    }
    return ptr();
}

int close_lib(void *lib)
{
    int close_val = 0;
    char *err_str = NULL;

    close_val = dlclose(lib);
    err_str = dlerror();
    if (err_str != NULL) {
        printf("Dynamic linking error.\n");
        exit(84);
    }
    return close_val;
}
