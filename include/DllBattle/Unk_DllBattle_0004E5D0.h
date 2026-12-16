#ifndef HOIST_UNK_DLLBATTLE_0004E5D0_H
#define HOIST_UNK_DLLBATTLE_0004E5D0_H

#include "types.h"

struct Unk_DllBattle_0004E5D0_Owned;

struct Unk_DllBattle_0004E5D0 {
    u8 unk_0[0x1C];
    Unk_DllBattle_0004E5D0_Owned* m_1c;
    Unk_DllBattle_0004E5D0_Owned* m_20;
    Unk_DllBattle_0004E5D0_Owned* m_24;
    Unk_DllBattle_0004E5D0_Owned* m_28;
    Unk_DllBattle_0004E5D0_Owned* m_2c;

    void f_DllBattle_0004E5D0(u32 mode);
};

#endif
