#ifndef HOIST_UNK_DLLBATTLE_00057D1C_H
#define HOIST_UNK_DLLBATTLE_00057D1C_H

#include "types.h"

#include "DllBattle/Unk_DllBattle_00057D1C_Elem.h"
struct Unk_DllBattle_00057D1C_Alloc;

struct Unk_DllBattle_00057D1C {
    u8 unk_0[0xC];
    u32 m_c;
    u32 m_10;
    u8 unk_14[0x24];
    Unk_DllBattle_00057D1C_Alloc* m_38;
    Unk_DllBattle_00057D1C_Elem m_elems[12];

    void f_DllBattle_00057D1C();
};

#endif
