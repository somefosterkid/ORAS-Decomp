//@flags: fpreg
//! DllUSAreaBridge:0x00001A40 sub_DllUSAreaBridge_00001A40
#include "types.h"
#include "Vec3.h"
#include "DllUSAreaBridge/Unk_DllUSAreaBridge_00001A40.h"
extern "C" Unk_DllUSAreaBridge_00001A40_Field *sub_DllUSAreaBridge_000001F0(void *a);
extern "C" void sub_DllUSAreaBridge_000001F8(void *a, Vec3 *out);
extern "C" void *sub_DllUSAreaBridge_00000228(void *a);
extern "C" void *sub_DllUSAreaBridge_00000230(void *a, s32 b);
extern "C" void sub_DllUSAreaBridge_00000238(void *a, Unk_DllUSAreaBridge_00001A40_Vec2 *out);

static inline bool IsInside(const Unk_DllUSAreaBridge_00001A40_Entry &e, s32 y, s32 x, s32 z)
{
    f32 minX = e.m_0[0].m_4 * 18.0f;
    f32 maxX = 18.0f + e.m_0[(s16)e.m_c - 1].m_4 * 18.0f;
    f32 minZ = e.m_0[0].m_8 * 18.0f;
    f32 maxZ = 18.0f + e.m_0[(s16)e.m_c - 1].m_8 * 18.0f + 1.0f;
    return x >= minX && !(x > maxX) && z >= minZ && !(z > maxZ) && y >= 105;
}

static inline bool IsOnCell(s32 cellX, s32 cellZ, s32 x, s32 minY, s32 y, s32 z)
{
    return x == cellX && minY <= y && z == cellZ;
}

static inline void Search(Unk_DllUSAreaBridge_00001A40 *self, const Unk_DllUSAreaBridge_00001A40_Vec2 &move, const s32 &x, const s32 &minY, const s32 &y, const s32 &z)
{
    for (s32 i = 0; i < self->m_18; i++) {
        Unk_DllUSAreaBridge_00001A40_Entry *e = &self->m_24[i];
        if (e->m_0 != 0) {
            if (!(move.x == 0.0f && move.y == 0.0f)) {
                if (IsInside(*e, (s32)self->m_c.y, (s32)self->m_c.x, (s32)self->m_c.z)) {
                    Unk_DllUSAreaBridge_00001A40_Entry *list1 = self->m_24;
self->m_1c = list1[i].m_0[0].m_0;
                    return;
                }
            } else {
                for (u32 j = 0; j < self->m_24[i].m_c; j++) {
                    s32 cellX = e->m_0[j].m_4;
                    s32 cellZ = e->m_0[j].m_8;
                    if (x == cellX && minY <= y && z == cellZ) {
                        self->m_1c = self->m_24[i].m_0[j].m_0;
                        return;
                    }
                    self->m_1c = 0;
                }
            }
        }
        self->m_1c = 0;
    }
}

static inline s32 ToGrid(f32 v) { return (s32)v / 18; }

extern "C" void sub_DllUSAreaBridge_00001A40(Unk_DllUSAreaBridge_00001A40 *self)
{
    Vec3 pos;
    s32 z;
    s32 x;
    s32 x_c;
    s32 minY;
    s32 y;
    s32 y_c;
    s32 newZ;
    s32 newX;
    sub_DllUSAreaBridge_000001F8(sub_DllUSAreaBridge_000001F0(self->m_4)->m_c, &pos);
    newX = ToGrid(pos.x);
    newZ = ToGrid(pos.z);
    x = ToGrid(self->m_c.x);
    x_c = x;
    y = ToGrid(self->m_c.y);
    y_c = y;
    z = ToGrid(self->m_c.z);
    minY = 105 / 18;
    Unk_DllUSAreaBridge_00001A40_Vec2 move;
    sub_DllUSAreaBridge_00000238(sub_DllUSAreaBridge_00000230(sub_DllUSAreaBridge_00000228(self->m_4), 0), &move);
    Search(self, move, x_c, minY, y_c, z);
    if (newX != x_c || newZ != z) {
        self->v_20(0);
    }
    self->m_c = pos;
}
