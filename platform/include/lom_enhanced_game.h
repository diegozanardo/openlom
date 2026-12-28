#ifndef LOM_ENHANCED_GAME_H
#define LOM_ENHANCED_GAME_H

#include "lom_enhanced.h"
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

int lom_enhanced_possible(void);
int lom_fix_query(const char *path);
void lom_fix_scripts_begin(void);
void lom_fix_hooked(lom_fix_id id);
const char *lom_enhanced_append(const char *archive, const char *member, size_t *len);

void lom_trade_offer_keep(const void *session);
void lom_trade_offer_restore(void *session);
void lom_trade_offer_forget(void);

#ifdef __cplusplus
}
#endif

#endif
