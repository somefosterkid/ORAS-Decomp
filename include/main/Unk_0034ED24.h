#ifndef MAIN_UNK_0034ED24_H
#define MAIN_UNK_0034ED24_H
#include "types.h"
#include "HeapNew.h"
// Polygon filler. The class and field names are guesses: only the offsets are the game's.
struct Unk_0034ED24_Vec2 {
    f32 x;
    f32 y;
    Unk_0034ED24_Vec2(f32 ax, f32 ay) : x(ax), y(ay) {}
};
struct Unk_0034ED24_Size {
    u16 m_width;
    u16 m_height;
};
struct Unk_0034ED24_Image {
    u8 unk_0[0x10];
    Unk_0034ED24_Size m_size;
};
struct Unk_0034ED24_Canvas {
    u32 unk_0;
    Unk_main_Heap *m_heap;
    Unk_0034ED24_Image *m_image;
    void *m_buffer;
    void *m_source;
};
// line stepping state of one polygon edge
struct Unk_0034ED24_Line {
    s32 m_x0;
    s32 m_y0;
    s32 m_x1;
    s32 m_y1;
    s32 m_dx;
    s32 m_dy;
    s32 m_stepX;
    s32 m_stepY;
    s32 m_count;
    s32 m_error;
};
struct Unk_0034ED24_Edge {
    s8 m_active;
    u8 m_drawn;
    Unk_0034ED24_Line m_line;
};
struct Unk_0034ED24_Span {
    s8 m_active;
    s32 m_startY;
    Unk_0034ED24_Edge m_left;
    Unk_0034ED24_Edge m_right;
};
struct Unk_0034ED24_Work {
    s32 m_y;
    Unk_0034ED24_Span *m_spans;
};
#endif
