//@flags: fpreg
//! DllField:0x00036ED4 sub_DllField_00036ED4
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldSlotUpdate_00036888.h"

static __forceinline bool OutOfMap(const s32& block, s32 count)
{
    return block < 0 || block >= count;
}

static __forceinline f32 Center(s32 block, f32 size, const f32& half)
{
    return half + (f32)block * size;
}

static __forceinline s32 BlockAt(const f32& pos, f32 blocks)
{
    return (s32)blocks;
}

static __forceinline s32 OddFirst(const f32& pos, f32 blocks, u32 count)
{
    s32 block = (s32)blocks;
    s32 side = count >> 1;
    return block - side;
}

static __forceinline s32 EvenFirst(const f32& pos, f32 blocks, const f32& size, const f32& half, u32 count)
{
    s32 block = BlockAt(pos, blocks);
    s32 offset = 1 - (s32)(count >> 1);
    if ((s32)pos % (s32)size < (s32)(size * 0.5f)) {
        return offset + block - 1;
    }
    return offset + block;
}

static __forceinline s32 FirstBlock(const f32 pos, const f32 blocks, const f32& size, const f32& half, const u16& count)
{
    if ((count & 1) == 0) {
        return EvenFirst(pos, blocks, size, half, count);
    }
    return OddFirst(pos, blocks, count);
}

extern "C" void sub_DllField_00036ED4(FieldSlotSet* set, const Vec3* pos, FieldSlotRequest* out)
{
    const f32& width = set->m_0c.width;
    f32 quot = pos->x / width;
    f32 size = set->m_0c.width;
    s32 cols = (u16)set->m_38.cols;
    s32 rows = (u16)set->m_38.rows;
    f32 half = size * 0.5f;
    s32 x = FirstBlock(pos->x, quot, size, half, set->m_14);
    s32 z = FirstBlock(pos->z, pos->z / set->m_0c.width, size, half, set->m_16);
    for (s32 i = 0; i < set->m_16; i++) {
        if (!OutOfMap(z + i, rows)) {
            for (s32 j = 0; j < set->m_14; j++) {
                if ((x + j) >= 0 && (x + j) < cols) {
                    FieldSlotRequest& r = out[j + i * (u32)set->m_14];
                    f32 y = 0.0f;
                    r.id = (z + i) * cols + (x + j);
                    r.pos.x = Center((x + j), size, half);
                    r.pos.y = y;
                    r.pos.z = half + (f32)(z + i) * size;
                }
            }
        }
    }
}
