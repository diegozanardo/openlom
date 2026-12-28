#ifndef LOM_INSTALL_H
#define LOM_INSTALL_H

#include <stddef.h>
#include "lom_mods.h"

enum { LOM_OS_MAC, LOM_OS_WINDOWS, LOM_OS_LINUX };

typedef struct lom_install_env {
    int os;
    const char *root, *home, *program_files, *program_files_x86;
} lom_install_env;

typedef struct lom_install_ops {
    int (*load)(const char *exe_path, char *err, size_t n);
    int (*pick)(void *ud, const char *message, char *out, size_t n);
    void (*tell)(void *ud, const char *message);
    void *ud;
} lom_install_ops;

typedef int (*lom_install_visit)(void *ud, const char *dir);

int lom_install_check(const char *dir, char *missing, size_t n);
int lom_install_locate(int os, const char *picked, lom_install_visit visit, void *ud);
int lom_install_search(const lom_install_env *env, lom_install_visit visit, void *ud);
int lom_install_choose(const lom_install_ops *ops, const lom_install_env *env, const char *explicit_dir, const char *remember_file,
                       char *dir, size_t n);
int lom_install_find(char *dir, size_t n);
int lom_install_enter(const char *game, const lom_mod_plan *plan);
void lom_install_mods(const lom_mod_plan *(*load)(const char *player_mods));
int lom_install_boot(int *argc, char **argv);
const char *lom_install_game(void);
int lom_data_load(const char *exe_path, char *err, size_t n);

#endif
