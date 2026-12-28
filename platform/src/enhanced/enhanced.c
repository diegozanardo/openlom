#include "lom_enhanced_game.h"
#include <SDL3/SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SETTINGS "enhanced.ini"
#define PATH_N 4096

static const lom_fix_info FIXES[LOM_FIX_COUNT] = {
    [FIX_TRADE_NOTICE] = {"trade_notice", "Declined trades say they were declined", LOM_FIX_CONVENIENCE},
    [FIX_HEALTH_BOX] = {"health_box", "Health box follows damage", LOM_FIX_CONVENIENCE},
    [FIX_BATTLE_PORTRAIT] = {"battle_portrait", "Battle portrait is current", LOM_FIX_CONVENIENCE},
    [FIX_SAVE_CONFIRM] = {"save_confirm", "Ask before saving over a game", LOM_FIX_CONVENIENCE},
    [FIX_ALLY_WARN] = {"ally_warn", "Warn before attacking an ally's site", LOM_FIX_CONVENIENCE},
    [FIX_WALK_X] = {"walk_x", "Clicking the walk X starts the walk", LOM_FIX_CONVENIENCE},
    [FIX_ARCHER_RELOAD] = {"archer_reload", "Archers keep shooting after being hit", LOM_FIX_CONVENIENCE},
    [FIX_CREATE_ROCKS] = {"create_rocks", "Create Rocks works first time, as aimed", LOM_FIX_CONVENIENCE},
    [FIX_PANEL_REFRESH] = {"panel_refresh", "Battle panel updates when a spell lands", LOM_FIX_CONVENIENCE},
    [FIX_MUSIC_STOP] = {"music_stop", "Music stops at once, no pause to fade", LOM_FIX_CONVENIENCE},
    [FIX_KEY_GUARD] = {"key_guard", "Keys do nothing behind an open box", LOM_FIX_CONVENIENCE},
    [FIX_NEW_KEYS] = {"new_keys", "PageUp/Down turn battles, Esc, F1 help", LOM_FIX_CONVENIENCE},
    [FIX_AUTOSAVE] = {"autosave", "Autosave every turn", LOM_FIX_CONVENIENCE},
    [FIX_PEGASUS] = {"pegasus", "Weakest Air fight: Brownie, not Pegasus", LOM_FIX_BALANCE},
};

static struct {
    int loaded, stored;
    lom_mode mode;
    signed char choice[LOM_FIX_COUNT];
    int forced;
    lom_mode forced_mode;
    signed char force[LOM_FIX_COUNT];
} S;

static int env_set(const char *name)
{
    const char *v = SDL_getenv(name);
    return v && v[0] && strcmp(v, "0") != 0;
}

static int unattended(void)
{
    static const char *const tapes[] = {"LOM_RECORD", "LOM_T1_RECORD", "LOM_REPLAY", "LOM_T1_REPLAY"};
    static const char *const drivers[] = {"SDL_VIDEODRIVER", "SDL_VIDEO_DRIVER"};
    if (env_set("LOM_T3_HEADLESS")) return 1;
    for (size_t i = 0; i < SDL_arraysize(drivers); i++) {
        const char *v = SDL_getenv(drivers[i]);
        if (v && !SDL_strcasecmp(v, "dummy")) return 1;
    }
    for (size_t i = 0; i < SDL_arraysize(tapes); i++)
        if (SDL_getenv(tapes[i])) return 1;
    return 0;
}

static int settings_path(char *out, size_t n)
{
    const char *env = SDL_getenv("LOM_USER_DIR");
    if (env && *env) {
        if (!SDL_CreateDirectory(env)) return 0;
        return snprintf(out, n, "%s/" SETTINGS, env) < (int)n;
    }
    char *pref = SDL_GetPrefPath("lom-native", "Lords of Magic");
    if (!pref) return 0;
    int len = snprintf(out, n, "%s" SETTINGS, pref);
    SDL_free(pref);
    return len < (int)n;
}

static int find(const char *name, size_t len)
{
    for (int i = 0; i < LOM_FIX_COUNT; i++)
        if (strlen(FIXES[i].name) == len && !memcmp(FIXES[i].name, name, len)) return i;
    return -1;
}

static void parse_settings(const char *text)
{
    while (*text) {
        size_t len = strcspn(text, "\r\n");
        const char *eq = memchr(text, '=', len);
        if (eq) {
            size_t key = (size_t)(eq - text), val = len - key - 1;
            if (key == 4 && !memcmp(text, "mode", 4)) {
                S.mode = val == 8 && !memcmp(eq + 1, "enhanced", 8) ? LOM_MODE_ENHANCED : LOM_MODE_CLASSIC;
            } else if (key > 4 && !memcmp(text, "fix.", 4) && val == 1 && (eq[1] == '0' || eq[1] == '1')) {
                int i = find(text + 4, key - 4);
                if (i >= 0) S.choice[i] = eq[1] == '1';
            }
        }
        text += len;
        text += strspn(text, "\r\n");
    }
}

/* LOM_ENHANCED is "classic", "enhanced" or a comma list of switch names that are on while all others are off ("none" for no switch). */
static void parse_env(const char *v)
{
    S.forced = 1;
    S.forced_mode = LOM_MODE_CLASSIC;
    if (!strcmp(v, "enhanced") || !strcmp(v, "1")) S.forced_mode = LOM_MODE_ENHANCED;
    else if (strcmp(v, "classic") && strcmp(v, "0")) {
        S.forced_mode = LOM_MODE_ENHANCED;
        memset(S.force, 0, sizeof S.force);
        while (*v) {
            size_t len = strcspn(v, ",");
            int i = find(v, len);
            if (i >= 0) S.force[i] = 1;
            else if (len && !(len == 4 && !memcmp(v, "none", 4))) SDL_Log("enhanced: LOM_ENHANCED names no switch: %.*s", (int)len, v);
            v += len;
            v += *v == ',';
        }
    }
}

static void load(void)
{
    if (S.loaded) return;
    S.loaded = 1;
    memset(S.choice, -1, sizeof S.choice);
    memset(S.force, -1, sizeof S.force);
    S.forced = 0;
    const char *env = SDL_getenv("LOM_ENHANCED");
    if (env && *env) parse_env(env);
    S.stored = !unattended();
    /* A player who has not chosen starts in Enhanced; unattended runs stay Classic unless LOM_ENHANCED says otherwise. */
    S.mode = S.stored ? LOM_MODE_ENHANCED : LOM_MODE_CLASSIC;
    if (!S.stored) return;
    char path[PATH_N];
    if (!settings_path(path, sizeof path)) return;
    char *text = SDL_LoadFile(path, NULL);
    if (!text) return;
    parse_settings(text);
    SDL_free(text);
}

static int save(void)
{
    char path[PATH_N], tmp[PATH_N + 4], text[1024];
    if (!S.stored) return 1;
    if (!settings_path(path, sizeof path)) return 0;
    int n = snprintf(text, sizeof text, "mode=%s\n", S.mode == LOM_MODE_ENHANCED ? "enhanced" : "classic");
    for (int i = 0; i < LOM_FIX_COUNT; i++)
        if (S.choice[i] >= 0) n += snprintf(text + n, sizeof text - (size_t)n, "fix.%s=%d\n", FIXES[i].name, S.choice[i]);
    snprintf(tmp, sizeof tmp, "%s.tmp", path);
    return SDL_SaveFile(tmp, text, (size_t)n) && SDL_RenamePath(tmp, path);
}

int lom_enhanced_possible(void)
{
    load();
    return S.forced ? S.forced_mode == LOM_MODE_ENHANCED : S.stored;
}

/* The places the appended script changes. One switch can need several; only those marked can take the switch away. */
enum { PART_UNITINFO, PART_SAVE, PART_ENCOUNTER, PART_TRADE, PART_KEYS, PART_GUARD, PART_PEGASUS, PART_COUNT };

static const struct {
    const char *name, *missing;
} PARTS[PART_COUNT] = {
    [PART_UNITINFO] = {"unitinfo", "gs\\dlg\\unitinfo.gs is not loaded"},
    [PART_SAVE] = {"save", "there is no save screen to change"},
    [PART_ENCOUNTER] = {"encounter", "gs\\encountr.gs is not loaded"},
    [PART_TRADE] = {"trade", "gs\\bumper.gs is not loaded"},
    [PART_KEYS] = {"keys", "the game's keys are not set up"},
    [PART_GUARD] = {"guard", "the game's keys are not set up"},
    [PART_PEGASUS] = {"pegasus", "there are no army decks to change"},
};

static struct {
    int heard, done;
    const char *why;
} part[PART_COUNT];

static char hooked[LOM_FIX_COUNT];

static const struct {
    lom_fix_id fix;
    int part;
} NEEDS[] = {
    {FIX_HEALTH_BOX, PART_UNITINFO}, {FIX_BATTLE_PORTRAIT, PART_UNITINFO}, {FIX_SAVE_CONFIRM, PART_SAVE},
    {FIX_ALLY_WARN, PART_ENCOUNTER}, {FIX_NEW_KEYS, PART_KEYS},          {FIX_PEGASUS, PART_PEGASUS},
};

void lom_fix_scripts_begin(void)
{
    memset(part, 0, sizeof part);
    memset(hooked, 0, sizeof hooked);
}

void lom_fix_hooked(lom_fix_id id)
{
    hooked[id] = 1;
}

static int scripted(lom_fix_id id)
{
    if (id == FIX_KEY_GUARD) return 1;
    for (size_t i = 0; i < SDL_arraysize(NEEDS); i++)
        if (NEEDS[i].fix == id) return 1;
    return 0;
}

int lom_fix_waits(lom_fix_id id)
{
    return (unsigned)id < LOM_FIX_COUNT && scripted(id) && lom_fix(id) && !hooked[id];
}

static int wanted(int p)
{
    if (p == PART_TRADE) return lom_fix(FIX_ALLY_WARN);
    if (p == PART_GUARD) return lom_fix(FIX_KEY_GUARD);
    for (size_t i = 0; i < SDL_arraysize(NEEDS); i++)
        if (NEEDS[i].part == p && lom_fix(NEEDS[i].fix)) return 1;
    return 0;
}

static int part_find(const char *name, size_t len)
{
    for (int i = 0; i < PART_COUNT; i++)
        if (strlen(PARTS[i].name) == len && !memcmp(PARTS[i].name, name, len)) return i;
    return -1;
}

static void left(int p, const char *why)
{
    SDL_Log("enhanced: %s left as it is: %s", PARTS[p].name, why);
}

/* "ok:<part>", "changed:<part>", "kept:<key>" and "done", from the appended script. */
static void report(const char *word)
{
    if (!strcmp(word, "done")) {
        for (int i = 0; i < PART_COUNT; i++) {
            if (part[i].heard || !wanted(i)) continue;
            part[i].why = PARTS[i].missing;
            left(i, part[i].why);
        }
        for (int i = 0; i < PART_COUNT; i++) part[i].done = 1;
    } else if (!strncmp(word, "kept:", 5)) {
        SDL_Log("enhanced: %s left as it is: the loaded scripts already use it", word + 5);
    } else {
        const char *name = strchr(word, ':');
        int p = name ? part_find(name + 1, strlen(name + 1)) : -1;
        if (p < 0) return;
        part[p].heard = 1;
        part[p].why = NULL;
        if (!strncmp(word, "ok:", 3)) return;
        part[p].why = !strncmp(word, "bound:", 6) ? "the loaded scripts already use these keys" : "the loaded script is different";
        left(p, part[p].why);
    }
}

const char *lom_fix_unavailable(lom_fix_id id)
{
    for (size_t i = 0; i < SDL_arraysize(NEEDS); i++) {
        if (NEEDS[i].fix != id) continue;
        if (part[NEEDS[i].part].why) return part[NEEDS[i].part].why;
    }
    return NULL;
}

int lom_fix_query(const char *path)
{
    static const char SAID[] = "openlom:said:";
    if (!strncmp(path, SAID, sizeof SAID - 1)) {
        report(path + sizeof SAID - 1);
        return 0;
    }
    static const char PREFIX[] = "openlom:fix:";
    if (strncmp(path, PREFIX, sizeof PREFIX - 1)) return -1;
    path += sizeof PREFIX - 1;
    int i = find(path, strlen(path));
    return i >= 0 && lom_fix((lom_fix_id)i);
}

void lom_fix_reload(void)
{
    S.loaded = 0;
}

const lom_fix_info *lom_fix_describe(lom_fix_id id)
{
    return (unsigned)id < LOM_FIX_COUNT ? &FIXES[id] : NULL;
}

lom_mode lom_mode_get(void)
{
    load();
    return S.forced ? S.forced_mode : S.mode;
}

int lom_fix_choice(lom_fix_id id)
{
    if ((unsigned)id >= LOM_FIX_COUNT) return 0;
    load();
    if (S.forced && S.force[id] >= 0) return S.force[id];
    if (!S.forced && S.choice[id] >= 0) return S.choice[id];
    return FIXES[id].tag == LOM_FIX_CONVENIENCE;
}

int lom_fix(lom_fix_id id)
{
    return lom_mode_get() == LOM_MODE_ENHANCED && lom_fix_choice(id);
}

int lom_fix_set(lom_fix_id id, int on)
{
    if ((unsigned)id >= LOM_FIX_COUNT) return 0;
    load();
    S.choice[id] = !!on;
    if (S.forced) S.force[id] = !!on;
    return save();
}

int lom_mode_set(lom_mode mode)
{
    load();
    S.mode = mode == LOM_MODE_ENHANCED ? LOM_MODE_ENHANCED : LOM_MODE_CLASSIC;
    S.forced_mode = S.mode;
    return save();
}
