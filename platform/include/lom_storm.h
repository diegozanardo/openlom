#ifndef LOM_STORM_H
#define LOM_STORM_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

int lom_storm_SFileOpenArchive(const char *name, int priority, int flags, int *out);
int lom_storm_SFileCloseArchive(int archive);
int lom_storm_SFileOpenFileEx(int archive, const char *name, int scope, int *out);
int lom_storm_SFileGetFileSize(int file, int *size_high);
int lom_storm_SFileReadFile(int file, void *buf, int bytes, int *bytes_read, int overlapped);
int lom_storm_SFileCloseFile(int file);
int lom_storm_SFileSetFilePointer(int file, int dist_low, int *dist_high, int method);

void lom_storm_set_path_resolver(int (*resolve)(const char *path, char *out, unsigned long out_size));

typedef struct {
    uint64_t files_opened, files_encrypted, files_fix_key;
    uint64_t sectors_plain, sectors_packed_stored, sectors_implode, sectors_pkware, sectors_zlib;
    uint64_t sectors_encrypted;
} lom_storm_stats;

void lom_storm_stats_get(lom_storm_stats *out, int reset);

#ifdef __cplusplus
}
#endif

#endif
