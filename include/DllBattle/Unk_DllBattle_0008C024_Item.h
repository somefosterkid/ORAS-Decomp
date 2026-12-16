#ifndef HOIST_UNK_DLLBATTLE_0008C024_ITEM_H
#define HOIST_UNK_DLLBATTLE_0008C024_ITEM_H

#include "types.h"


struct Unk_DllBattle_0008C024_Sub;
struct Unk_DllBattle_0008C024_VObj;

struct Unk_DllBattle_0008C024_Item {
    u8 unk_0[0xE8];
    void* m_e8[3];
    Unk_DllBattle_0008C024_VObj* m_f4;
    u8 unk_F8[0x28];
    f32 m_120;
    u8 unk_124[8];
    Unk_DllBattle_0008C024_Sub* m_12c;
};

#endif
