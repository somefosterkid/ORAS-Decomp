#ifndef DLLBATTLE_BTLSCRIPTCMD_H
#define DLLBATTLE_BTLSCRIPTCMD_H

#include "types.h"

// Names are guesses: script command handlers take a u32 argument list whose first
// byte selects one of 24 slot objects of the context at +8.
extern void f_DllBattle_000003A8(u32 a, u32 b, u32 c);

struct BtlScriptSlot {
    void* m_obj0;
    u8 unk_4[0xC];
    u16 m_h10;
    u16 m_h12;
    u16 m_h14;
    u8 unk_16[0x1F2];
    u16 m_h208;
};

struct BtlScriptCtx {
    u8 unk_0[0x84];
    BtlScriptSlot* m_slots[24];

    BtlScriptSlot* slot(u32 index);
};

inline BtlScriptSlot* BtlScriptCtx::slot(u32 index) {
    if (index >= 24) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (m_slots[index] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return m_slots[index];
}

struct BtlScriptCmd {
    u8 unk_0[8];
    BtlScriptCtx* m_ctx;

    bool f_DllBattle_0001045C(u32 a, const u32* args);
    bool f_DllBattle_00008848(u32 a, const u32* args);
    bool f_DllBattle_0000EE54(u32 a, const u32* args);
    bool f_DllBattle_00007B38(u32 a, const u32* args);
    bool f_DllBattle_0000CFFC(u32 a, const u32* args);
    bool f_DllBattle_00008DD8(u32 a, const u32* args);
};

#endif
