//@flags: fpreg
//! DllField:0x00036BA4 sub_DllField_00036BA4
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldSlotUpdate_00036888.h"

extern "C" u32 sub_DllField_00001D78(void* matrix);

static __forceinline f32 Center(s32 block, f32 size, f32 half)
{
    return half + (f32)block * size;
}

static __forceinline f32 LayerTop(u32 layer, f32 height)
{
    return (f32)layer * height;
}

extern "C" void sub_DllField_00036BA4(FieldSlotSet* set, const Vec3* pos, FieldSlotRequest* out)
{
    s32 n = 0;
    u32 i = 0;
    u32 cols = (u16)set->m_38.cols;
    u32 rows = (u16)set->m_38.rows;
    f32 y = pos->y;
    const FieldBlockSize size = set->m_0c;
    f32 half = size.width * 0.5f;

    u32 blocks = cols * rows;
    u32 layer = (u32)(y / size.height);
    s32 step = y - (f32)layer * size.height > size.height * 0.5f ? 1 : -1;
    for (; i < blocks; i++) {
        s32 x = i % set->m_38.cols;
        s32 z = i / set->m_38.cols;
        u32 id = layer * blocks + z * cols + x;
        if (id >= sub_DllField_00001D78(set->m_2c)) {
            id = -1;
        }
        const FieldSlotVec3 center(Center(x, size.width, half), LayerTop(layer, size.height), Center(z, size.width, half));
        out[n].id = id;
        out[n].pos = center;
        n++;
    }

    for (i = 0; i < blocks; i++) {
        s32 x = i % set->m_38.cols;
        s32 z = i / set->m_38.cols;
        u32 id = (layer + step) * blocks + z * cols + x;
        if (id >= sub_DllField_00001D78(set->m_2c)) {
            id = -1;
        }
        out[n].id = id;
        out[n].pos = FieldSlotVec3(Center(x, size.width, half), (f32)(layer + step) * size.height, Center(z, size.width, half));
        n++;
    }
}
