#ifndef LOM_SYSTEM_H
#define LOM_SYSTEM_H

#include <stddef.h>
#include <stdint.h>

int lom_curl_path(char *out, size_t n);
uint64_t lom_free_space(const char *folder);

#endif
