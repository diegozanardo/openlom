#ifndef LOM_INTERNAL_H
#define LOM_INTERNAL_H

#include <stdint.h>

uint32_t lom_core_now(void);
uint32_t lom_core_stamp(void);
void lom_core_frame_done(void);
const char *lom_core_exe_name(void);
void *lom_window_sdl(void);
#include "lom_platform.h"
const lom_gfx_observer *lom_gfx_obs(void);

typedef struct {
    uint64_t fed, rendered, callbacks, trimmed, under_frames, max_gap_ns;
    uint32_t trims, underruns, ring, ring_min, ring_max;
} lom_audio_feed_stats;
#ifdef LOM_TEST_HOOKS
void lom_audio_feed_stats_get(lom_audio_feed_stats *o);
void lom_audio_test_hold(int on);
uint32_t lom_audio_test_feed(int16_t *out, uint32_t frames);
#endif

#endif
