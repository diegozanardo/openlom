#pragma once
#include <stdbool.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct {
    void *pixels; /* where the game draws the letters */
    int w, h, pitch;
    const char *page; /* file with the pictures of the letters */
    const unsigned char *cap; /* picture of the H, or of the 0 in a font of digits: 8 bits, 0 around it */
    int cap_w, cap_h, cap_pitch, cap_y, cap_row; /* cap_y: its place in the line; cap_row: in the file */
} lom_text_font;
/* Draws n letters in the place of those of the game, width pixels wide. False when the game has to draw them. */
bool lom_text_run(const lom_text_font *f, const unsigned char *s, int n, int x, int y, int width, int line);
/* Applies to the lines that follow: 0 right, 1 left, 2 centred. chars: length of the whole text. */
void lom_text_layout(int align, int chars);
#ifdef __cplusplus
}
#endif
