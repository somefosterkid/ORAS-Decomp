#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_17614_SRC_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_17614_SRC_H
#include "types.h"
#include "Vec3.h"

// where the player stands: in world units, for the two kinds of shape record
struct Unk_DllField_17614_Src {
    u16 m_0;  // 0 = box
    union {
        struct {
            f32 m_4;
            s32 m_8;
            f32 m_c;
            f32 m_10;
        } a;
        struct {
            f32 m_4;
            f32 m_8;
            f32 m_c;
        } b;
        Vec3 pos;
        u32 m_cell;  // the high half is the grid cell: x in its upper byte, z in the lower
    } u;
};

#endif
