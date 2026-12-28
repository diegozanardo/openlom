#include "lom_enhanced_game.h"
#include <string.h>

/* The barter session is 31 ints: parties, proposer and state in the first seven, the session number at 0x20, the table from 0x28. */
enum { SESSION = 124, KEY = 7 * 4, NUMBER = 0x20, SLOTS = 0x28 };

static unsigned char g_offer[SESSION];
static int g_kept;

void lom_trade_offer_keep(const void *session)
{
    memcpy(g_offer, session, SESSION);
    g_kept = 1;
}

void lom_trade_offer_forget(void)
{
    g_kept = 0;
}

void lom_trade_offer_restore(void *session)
{
    if (!lom_fix(FIX_TRADE_NOTICE) || !g_kept || memcmp(session, g_offer, KEY) ||
        memcmp((unsigned char *)session + NUMBER, g_offer + NUMBER, 4)) return;
    memcpy((unsigned char *)session + SLOTS, g_offer + SLOTS, SESSION - SLOTS);
    g_kept = 0;
}
