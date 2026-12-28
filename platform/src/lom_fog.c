#include "lom_fog.h"
#include <SDL3/SDL.h>

enum { R = 5 }; /* cells around: something as small as the cursor makes no hole */
static uint8_t black[LOM_SCREEN_H][LOM_FOG_W];
static float cloud[LOM_FOG_H][LOM_FOG_W];

static float hash(int x, int y)
{
    uint32_t h = (uint32_t)x * 374761393u + (uint32_t)y * 668265263u;
    h = (h ^ h >> 13) * 1274126177u;
    return (float)((h ^ h >> 16) & 0xffff) / 65535.0f;
}

static float noise(float x, float y)
{
    int i = (int)x, j = (int)y;
    float u = x - (float)i, v = y - (float)j;
    u = u * u * (3 - 2 * u);
    v = v * v * (3 - 2 * v);
    return (hash(i, j) * (1 - u) + hash(i + 1, j) * u) * (1 - v) + (hash(i, j + 1) * (1 - u) + hash(i + 1, j + 1) * u) * v;
}

void lom_fog_row(const uint16_t *row, int y)
{
    for (int c = 0; c < LOM_FOG_W; c++) {
        int n = 0;
        for (int x = c * LOM_FOG_CELL; x < (c + 1) * LOM_FOG_CELL; x++) n += row[x] == 0;
        black[y][c] = (uint8_t)n;
    }
}

void lom_fog_build(uint32_t (*out)[LOM_FOG_W])
{
    static int sum[LOM_FOG_H + 1][LOM_FOG_W + 1];
    static const float base[3] = {10, 15, 17}, light[3] = {46, 62, 64};
    if (cloud[0][0] == 0)
        for (int y = 0; y < LOM_FOG_H; y++)
            for (int x = 0; x < LOM_FOG_W; x++) {
                float s = 0, a = 0.5f, f = 1.0f / 44;
                for (int o = 0; o < 4; o++, a /= 2, f *= 2) s += a * noise((float)x * f * 0.6f + 7, (float)y * f * 1.4f + 3);
                s = SDL_clamp((s - 0.28f) / 0.42f, 0.001f, 1.0f);
                cloud[y][x] = s * s * (3 - 2 * s);
            }
    for (int y = 0; y < LOM_FOG_H; y++)
        for (int x = 0, line = 0; x < LOM_FOG_W; x++) {
            for (int j = 0; j < LOM_FOG_CELL; j++) line += black[y * LOM_FOG_CELL + j][x];
            sum[y + 1][x + 1] = sum[y][x + 1] + line;
        }
    for (int y = 0; y < LOM_FOG_H; y++)
        for (int x = 0; x < LOM_FOG_W; x++) {
            int l = SDL_max(x - R, 0), r = SDL_min(x + R + 1, LOM_FOG_W), t = SDL_max(y - R, 0), b = SDL_min(y + R + 1, LOM_FOG_H);
            float full = (float)((r - l) * (b - t) * LOM_FOG_CELL * LOM_FOG_CELL);
            float m = SDL_clamp(((float)(sum[b][r] - sum[t][r] - sum[b][l] + sum[t][l]) / full - 0.22f) / 0.4f, 0.0f, 1.0f);
            m = m * m * (3 - 2 * m);
            uint32_t p = 0xff;
            for (int k = 0; k < 3; k++) p = p << 8 | (uint32_t)(m * (base[k] + (light[k] - base[k]) * cloud[y][x]) + 0.5f);
            out[y][x] = p;
        }
}
