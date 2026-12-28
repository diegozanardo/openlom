#ifndef LOM_ENHANCED_H
#define LOM_ENHANCED_H

#ifdef __cplusplus
extern "C" {
#endif

typedef enum lom_fix_id {
    FIX_TRADE_NOTICE,
    FIX_HEALTH_BOX,
    FIX_BATTLE_PORTRAIT,
    FIX_SAVE_CONFIRM,
    FIX_ALLY_WARN,
    FIX_WALK_X,
    FIX_ARCHER_RELOAD,
    FIX_CREATE_ROCKS,
    FIX_PANEL_REFRESH,
    FIX_MUSIC_STOP,
    FIX_KEY_GUARD,
    FIX_NEW_KEYS,
    FIX_AUTOSAVE,
    FIX_PEGASUS,
    LOM_FIX_COUNT
} lom_fix_id;

typedef enum lom_fix_tag { LOM_FIX_CONVENIENCE, LOM_FIX_BALANCE } lom_fix_tag;

typedef enum lom_mode { LOM_MODE_CLASSIC, LOM_MODE_ENHANCED } lom_mode;

typedef struct lom_fix_info {
    const char *name, *title;
    lom_fix_tag tag;
} lom_fix_info;

int lom_fix(lom_fix_id id);

const lom_fix_info *lom_fix_describe(lom_fix_id id);
int lom_fix_choice(lom_fix_id id);
int lom_fix_set(lom_fix_id id, int on);
/* NULL, or why the loaded scripts leave no place for this switch. Known once the game's scripts have been read. */
const char *lom_fix_unavailable(lom_fix_id id);
lom_mode lom_mode_get(void);
int lom_mode_set(lom_mode mode);
void lom_fix_reload(void);
/* 1 when the switch is on but its script was left out at start, so it begins at the next one. */
int lom_fix_waits(lom_fix_id id);

#ifdef __cplusplus
}
#endif

#endif
