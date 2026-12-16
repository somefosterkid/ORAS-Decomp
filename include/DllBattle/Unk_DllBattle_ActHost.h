#ifndef DLLBATTLE_UNK_ACTHOST_H
#define DLLBATTLE_UNK_ACTHOST_H

#include "types.h"

// Battle action host: owns a table of 24 action slots (guessed names, offsets from the code).
struct Unk_DllBattle_ActSlot {
    u8 m_pad0[0x1b];
    u8 m_1b;
};

struct Unk_DllBattle_ActTable {
    u8 m_pad0[0x84];
    Unk_DllBattle_ActSlot* m_84[24];
};

struct Unk_DllBattle_ActHost {
    u8 m_pad0[4];
    void* m_4;
    Unk_DllBattle_ActTable* m_8;
    u8 m_padc[0x1080 - 0xc];
    s32 m_1080;

    s32 runAction(u32 a, u32 b, s32 c);
};

Unk_DllBattle_ActSlot* f_DllBattle_00079530(void* a, Unk_DllBattle_ActTable* t, Unk_DllBattle_ActSlot* s);
void f_DllBattle_0006F9A0(Unk_DllBattle_ActHost* h, s32 c, Unk_DllBattle_ActSlot* s, s32* out);
s32 f_DllBattle_00026018(Unk_DllBattle_ActHost* h, Unk_DllBattle_ActSlot* a, Unk_DllBattle_ActSlot* b, s32* buf, u32 z);

#endif
