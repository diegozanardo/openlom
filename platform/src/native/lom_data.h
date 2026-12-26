#ifndef LOM_DATA_H
#define LOM_DATA_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    void *to;
    uint32_t from;
    uint32_t size;
} lom_data_piece;

extern const lom_data_piece lom_data_pieces[];
extern const unsigned lom_data_piece_count;
extern const uint8_t lom_data_digest[32];
extern uint8_t *const lom_data_rdata;
extern const size_t lom_data_rdata_span;

int lom_data_load(const char *exe_path, char *err, size_t n);

#ifdef __cplusplus
}
#endif

#endif
