#include <SDL3/SDL.h>
#include <stdlib.h>
#include "lom_platform.h"
#if defined(LOM_TEST_HOOKS) && defined(_WIN32)
#include <windows.h>
#endif

void lom_dialog_plan(uint32_t type, lom_dlg_plan *p)
{
    static const struct { uint32_t n; int32_t id[3]; const char *l[3]; } k[6] = {
        {1, {1}, {"OK"}},
        {2, {1, 2}, {"OK", "Cancel"}},
        {3, {3, 4, 5}, {"Abort", "Retry", "Ignore"}},
        {3, {6, 7, 2}, {"Yes", "No", "Cancel"}},
        {2, {6, 7}, {"Yes", "No"}},
        {2, {4, 2}, {"Retry", "Cancel"}},
    };
    uint32_t b = type & 0xf;
    if (b > 5) b = 0;
    p->nbuttons = k[b].n;
    for (uint32_t i = 0; i < 3; i++) {
        p->id[i] = i < k[b].n ? k[b].id[i] : 0;
        p->label[i] = i < k[b].n ? k[b].l[i] : 0;
    }
    uint32_t d = (type >> 8) & 0xf;
    p->def = d < k[b].n ? d : 0;
    p->esc = -1;
    for (uint32_t i = 0; i < k[b].n; i++)
        if (k[b].id[i] == 2) p->esc = (int32_t)i;
    switch (type & 0xf0) {
    case 0x10: p->icon = LOM_ICON_ERROR; break;
    case 0x20: p->icon = LOM_ICON_QUESTION; break;
    case 0x30: p->icon = LOM_ICON_WARNING; break;
    case 0x40: p->icon = LOM_ICON_INFO; break;
    default: p->icon = LOM_ICON_NONE;
    }
}

int32_t lom_dialog_show(const char *title, const char *text, uint32_t type)
{
    lom_dlg_plan p;
    lom_dialog_plan(type, &p);
    if ((type & 0xf) == 0) {
        lom_message_box(title, text);
        return 1;
    }
#ifdef LOM_TEST_HOOKS
    const char *ans = getenv("LOM_DIALOG_ANSWER");
    if (ans) {
#ifdef _WIN32
        SetLastError(ERROR_GEN_FAILURE);
#endif
        return (int32_t)atoi(ans);
    }
    if (getenv("LOM_T3_HEADLESS")) return 0;
#endif
    SDL_MessageBoxButtonData bd[3];
    for (uint32_t i = 0; i < p.nbuttons; i++) {
        bd[i].flags = i == p.def ? SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT : 0;
        if ((int32_t)i == p.esc) bd[i].flags |= SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT;
        bd[i].buttonID = p.id[i];
        bd[i].text = p.label[i];
    }
    SDL_MessageBoxData md = {p.icon == LOM_ICON_ERROR ? SDL_MESSAGEBOX_ERROR : p.icon == LOM_ICON_WARNING ? SDL_MESSAGEBOX_WARNING : SDL_MESSAGEBOX_INFORMATION,
        NULL, title ? title : "", text ? text : "", (int)p.nbuttons, bd, NULL};
    int hit = 0;
    if (!SDL_ShowMessageBox(&md, &hit)) return 0;
    return hit > 0 ? hit : 0;
}
