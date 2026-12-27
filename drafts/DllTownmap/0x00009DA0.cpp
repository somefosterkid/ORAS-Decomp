//@flags: fpreg
//! DllTownmap:0x00009DA0 sub_DllTownmap_00009DA0
#include "types.h"
#include "Vec2f.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"

extern "C" void sub_DllTownmap_00000930(Vec2f *out, Unk_DllTownmap_vtable_0000F4B4 *self, s32 a, s32 pane);

static inline f32 Push(f32 &pos, f32 low, f32 high) {
    f32 rest = 0.0f;
    if (pos < low) {
        rest = low - pos;
        pos = low;
    } else if (pos > high) {
        rest = high - pos;
        pos = high;
    }
    return rest;
}

static inline void Clamp(f32 &pos, f32 low, f32 high) {
    if (pos < low) {
        pos = low;
    } else {
        pos = pos > high ? high : pos;
    }
}

// moves the cursor inside the screen and the map under it by what the cursor could not go
extern "C" void sub_DllTownmap_00009DA0(Unk_DllTownmap_vtable_0000F4B4 *self, s32 follow, const Vec3 *map, Vec3 *cursor, Vec2f move, f32 zoom, Vec3 *scroll) {
    f32 h1_1 = zoom;
    Vec2f bar;
    sub_DllTownmap_00000930(&bar, self, 0, 2);
    Vec2f size;
    sub_DllTownmap_00000930(&size, self, 0, 0x1c);
    f32 right = map->x + size.x * 0.5f;
    f32 left = map->x - size.x * 0.5f;
    f32 top = map->y + size.y * 0.5f;
    f32 bottom = map->y - size.y * 0.5f;
    f32 halfW = 160.0f;
    left *= h1_1;
    f32 halfH = 120.0f;
    f32 lowW = -160.0f;
    right *= zoom;
    top *= zoom;
    f32 h1_0 = bar.y;
    bottom *= zoom;
    f32 minX = left + halfW;
    f32 h0 = 1.0f;
    f32 shift = map->y * (zoom - h0);
    f32 minY = shift - (top - halfH);
    f32 maxY = -bottom - (halfH - h1_0) + shift;
    f32 low = h1_0 - halfH;
    cursor->x += move.x;
    cursor->y += move.y;
    f32 maxX = right - halfW;
    f32 restY = Push(cursor->y, low, halfH);
    f32 restX = Push(cursor->x, lowW, halfW);
    if (follow) {
        restX = move.x;
        restY = move.y;
    }
    f32 sx = scroll->x + restX;
    f32 sy = scroll->y + restY;
    scroll->x = sx;
    scroll->y = sy;
    Clamp(scroll->y, minY, maxY);
    Clamp(scroll->x, minX, maxX);
}
