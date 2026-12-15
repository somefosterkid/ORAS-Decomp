#ifndef DLLBATTLE_BTLSCRIPTCMD_H
#define DLLBATTLE_BTLSCRIPTCMD_H

#include "types.h"

// Names are guesses: script command handlers take a u32 argument list whose first
// byte selects one of 24 slot objects of the context at +8.
extern void f_DllBattle_000003A8(u32 a, u32 b, u32 c);

// 14-byte entry of the slot's four-element table at +0x116 (names guessed).
struct BtlScriptMoveSlot {
    u8 unk_0[2];
    u8 m_b2;
    u8 m_b3;
    u8 unk_4[4];
    u8 m_b8;
    u8 m_b9;
    u8 unk_a[2];
    u8 m_bc;
    u8 unk_d;
};

struct BtlScriptSlot {
    void* m_obj0;
    u8 unk_4[0xA];
    u16 m_h0e;
    u16 m_h10;
    u16 m_h12;
    u16 m_h14;
    u8 unk_16[0xEA];
    u8 m_b100[11];
    u8 unk_10b[11];
    BtlScriptMoveSlot m_moves[4];
    u16 m_h14e;
    u16 m_h150;
    u8 unk_152[3];
    u8 m_b155;
    u8 unk_156[0x10];
    u8 m_bits166[3];
    u8 m_bits169[3];
    u8 m_bits16c[1];
    u8 m_b16d[5];
    u8 unk_172[0x96];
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

// Packed 7-byte parameter block built by one command.
struct BtlScriptParams7 {
    u16 m_h0;
    u16 m_h2;
    u8 m_b4;
    u8 m_b5;
    u8 m_b6;
};

struct BtlScriptCmd {
    void* m_0;
    u32 m_4;
    BtlScriptCtx* m_ctx;
    u8 unk_c[0x34];
    void* m_40;
    u8 unk_44[0x84];
    void* m_c8;

    bool f_DllBattle_0001045C(u32 a, const u32* args);
    bool f_DllBattle_00008848(u32 a, const u32* args);
    bool f_DllBattle_0000EE54(u32 a, const u32* args);
    bool f_DllBattle_00007B38(u32 a, const u32* args);
    bool f_DllBattle_0000CFFC(u32 a, const u32* args);
    bool f_DllBattle_00008DD8(u32 a, const u32* args);
    bool f_DllBattle_0000C7A4(u32 a, const u32* args);
    bool f_DllBattle_0000DE98(u32 a, const u32* args);
    bool f_DllBattle_00009D18(u32 a, const u32* args);
    bool f_DllBattle_00009DFC(u32 a, const u32* args);
    bool f_DllBattle_0000B4A8(u32 a, const u32* args);
    bool f_DllBattle_00007AC0(u32 a, const u32* args);
    bool f_DllBattle_0000C9D4(u32 a, const u32* args);
    bool f_DllBattle_0000C954(u32 a, const u32* args);
    bool f_DllBattle_0000EEB4(u32 a, const u32* args);
    bool f_DllBattle_00009BC8(u32 a, const u32* args);
    bool f_DllBattle_0000CF54(u32 a, const u32* args);
    bool f_DllBattle_0000CAD0(u32 a, const u32* args);
    bool f_DllBattle_0000D0E8(u32 a, const u32* args);
    bool f_DllBattle_0000DF00(u32 a, const u32* args);
    bool f_DllBattle_0000DF80(u32 a, const u32* args);
    bool f_DllBattle_0000CA50(u32 a, const u32* args);
    bool f_DllBattle_00008758(u32 a, const u32* args);
    bool f_DllBattle_0000EDC4(u32 a, const u32* args);
    bool f_DllBattle_0000C6FC(u32 a, const u32* args);
    bool f_DllBattle_0000B51C(u32 a, const u32* args);
    u32 f_DllBattle_0001D8D8(u32 index);
    bool f_DllBattle_0000B3FC(u32 a, const u32* args);
    bool f_DllBattle_00008C30(u32* state, const u32* args);
    bool f_DllBattle_0000B5D4(u32 a, const u32* args);
    bool f_DllBattle_0000DE08(u32 a, const u32* args);
    bool f_DllBattle_0000C80C(u32 a, const u32* args);
    bool f_DllBattle_00007B9C(u32 a, const u32* args);
    bool f_DllBattle_0000C4D8(u32* state, const u32* args);
    bool f_DllBattle_000089D4(u32* state, const u32* args);
    bool f_DllBattle_00008958(u32* state, const u32* args);
};

#endif
