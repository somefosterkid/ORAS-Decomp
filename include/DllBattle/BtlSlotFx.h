#ifndef DLLBATTLE_BTLSLOTFX_H
#define DLLBATTLE_BTLSLOTFX_H

#include "types.h"

// One 0x68-byte entry of the battle slot effect table.
struct Unk_DllBattle_SlotFx {
    u8 m_pad0[0xC];
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u8 m_24;
    u8 m_pad25;
    u8 m_26;
    u8 m_pad27[0x68 - 0x27];
};

extern Unk_DllBattle_SlotFx data_DllBattle_000D9528[];

struct Unk_DllBattle_SlotFxUser {
    u8 m_pad0[4];
    u8 m_4[0xF0];
    void* m_f4;

    void applySlot(s32 slot);
};

#endif
