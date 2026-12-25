#ifndef INCLUDE_UNK_DLLSANGOZUKAN_ITEMLIST_H
#define INCLUDE_UNK_DLLSANGOZUKAN_ITEMLIST_H
#include <stddef.h>
#include "types.h"
#include "V3.h"
#include "Vec3.h"
// Names are guesses; only the offsets are the game's.
struct Unk_DllSangoZukan_Obj {
    u8 m_0[0x28];
    Vec3 m_28;   // position
    u8 m_34[0x83];
    u8 m_b7;     // flags
};
struct Unk_DllSangoZukan_ObjParam {
    V3 m_0;
    s32 m_c;
};
struct Unk_DllSangoZukan_Item {
    V3 m_0;
    Unk_DllSangoZukan_Obj *m_c;
    u32 m_10;
};
#endif
