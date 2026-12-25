// The owner of one Unk_main_Obj0041A21C (code.bin 003484E0, 003486B4): a heap, the arguments of the object
// built on it and a particle-like sub object at +0x20 (sub_0034E38C adds to it). Only used fields are named.
#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003484E0_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003484E0_H

#include "types.h"
#include "Vec3.h"
#include "DllBattle/BattleAppParts.h"

// the placement handed to sub_0034E38C
struct Unk_sub_main_0034E38C_Place {
    Vec3 pos;
    f32 scaleX;
    f32 scaleY;
    Vec3 rot;
    u32 flags;
};

struct Unk_sub_main_0034E38C_Ctx {
    u8 unk_0[0x38];
};

struct Unk_sub_main_003484E0 {
    u32 unk_0;
    Unk_main_Heap *m_4;
    u32 m_8;
    u32 unk_c;
    u32 m_10;
    void *m_14;
    u8 m_18;
    u8 unk_19[3];
    Unk_main_Obj0041A21C *m_1c;
    Unk_sub_main_0034E38C_Ctx m_20;
    Unk_0014D580 *m_58;  // the result of sub_0034E38C is stored at +0x58 by 003486B4
    u32 m_5c;
    u8 m_60;
};

#endif
