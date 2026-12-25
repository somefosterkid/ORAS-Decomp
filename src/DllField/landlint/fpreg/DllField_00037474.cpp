//@flags: fpreg
//! DllField:0x00037474 sub_DllField_00037474
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldSlotUpdate_00036888.h"

static __forceinline f32 Center(const s32& block, f32 size, const f32& half)
{
    return half + (f32)block * size;
}

static __forceinline s32 Wrap(s32 block, s32 count)
{
    s32 rest = block % count;
    if (rest < 0) {
        rest += count;
    }
    return rest;
}

static __forceinline s32 FirstBlock(f32 pos, f32 size, f32 half, u32 count)
{
    s32 block = (s32)(pos / size) - (s32)(count >> 1);
    if ((count & 1) == 0) {
        s32 rest = (s32)pos % (s32)size;
        s32 middle = (s32)half;
        if (middle < rest) {
            block++;
        }
    }
    return block;
}

extern "C" void sub_DllField_00037474(FieldSlotSet* set, const Vec3* pos, FieldSlotRequest* out)
{
    f32 size = set->m_0c.width;
    s32 cols = (u16)set->m_38.cols;
    s32 rows = (u16)set->m_38.rows;
    f32 half = size * 0.5f;

    s32 x = FirstBlock(pos->x, size, half, set->m_14);
    s32 z = FirstBlock(pos->z, size, half, set->m_16);
    for (s32 i = 0; i < set->m_16; i++) {
        s32 row = (z + i) % rows;
        if (row < 0) {
            row += rows;
        }
        for (s32 j = 0; j < set->m_14; j++) {
            s32 bx = x + j;
            s32 column = Wrap(bx, cols);
            FieldSlotRequest& r = out[i * set->m_14 + j];
            const FieldSlotVec3 center(Center(bx, size, half), 0.0f, Center(z + i, size, half));
            r.id = row * cols + column;
            r.pos = center;
        }
    }
}
