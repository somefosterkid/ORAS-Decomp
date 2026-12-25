//@flags: fpreg
//! DllField:0x00036D70 sub_DllField_00036D70
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldSlotUpdate_00036888.h"

static __forceinline bool InMap(s32 block, const s32& count)
{
    return block >= 0 && block < count;
}

static __forceinline f32 Center(s32 block, f32 size, const f32& half)
{
    return half + (f32)block * size;
}

static __forceinline s32 OddFirst(f32 pos, const f32& blocks, const u16& count)
{
    s32 block = (s32)blocks;
    s32 side = count >> 1;
    return block - side;
}

static __forceinline s32 EvenFirst(const f32& pos, const f32& blocks, const f32& size, f32 half, const u16& count)
{
    s32 block = (s32)blocks;
    s32 offset = 1 - (s32)(count >> 1);
    if ((s32)pos % (s32)size < (s32)(size * 0.5f)) {
        return offset + block - 1;
    }
    return offset + block;
}

static __forceinline s32 FirstBlock(const f32 pos, f32 blocks, const f32 size, const f32& half, s32 count)
{
    if (!(count & 1)) {
        return EvenFirst(pos, blocks, size, half, count);
    }
    return OddFirst(pos, blocks, count);
}

extern "C" void sub_DllField_00036D70(FieldSlotSet* set, const Vec3* pos, FieldSlotRequest* out)
{
    f32 size = set->m_0c.width;
    f32 half = size * 0.5f;
    const FieldBlockCount count = set->m_38;
    s32 cols = (u16)count.cols;
    s32 rows = (u16)count.rows;
    const f32& width = set->m_0c.width;
    f32 quot = pos->z / width;

    s32 x = 0;
    s32 z = FirstBlock(pos->z, quot, size, half, set->m_16);
    for (s32 i = 0; i < set->m_16; i++) {
        if (z + i >= 0 && rows > z + i) {
            for (s32 j = 0; j < set->m_14; j++) {
                if (InMap((x + j), cols)) {
                    s32 at = i * set->m_14 + j;
                    const FieldSlotVec3 center(Center((x + j), size, half), 0.0f, Center(z + i, size, half));
                    out[at].id = (z + i) * cols + (x + j);
                    out[at].pos = center;
                }
            }
        }
    }
}
