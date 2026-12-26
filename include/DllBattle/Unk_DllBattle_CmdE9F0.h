#ifndef DLLBATTLE_UNK_DLLBATTLE_CMDE9F0_H
#define DLLBATTLE_UNK_DLLBATTLE_CMDE9F0_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"

struct Unk_DllBattle_E9F0Main;
struct Unk_DllBattle_ItemTable;
struct Unk_DllBattle_E9F0Event;
struct Unk_DllBattle_E9F0Target;

struct Unk_DllBattle_E9F0Poke {
    u8 unk_0[0x14e];
    u16 m_14e;
};

struct Unk_DllBattle_E9F0Ctx {
    u8 unk_0[0x84];
    Unk_DllBattle_E9F0Poke *m_84[0x18];
};

struct Unk_DllBattle_E9F0Self {
    Unk_DllBattle_E9F0Main *m_0;
    u32 unk_4;
    Unk_DllBattle_E9F0Ctx *m_8;
    u8 unk_c[0x30 - 0xc];
    bool (Unk_DllBattle_Cmd::*m_30)(int *, const u32 *);
    u8 unk_38[0xc8 - 0x38];
    Unk_DllBattle_E9F0Target *m_c8;
};

// a node of the list at +0x60 of the work (sub_DllBattle_00086870)
struct Unk_BattleActCtx;

// the command of the E9F0 list (sub_DllBattle_000CF3A0 reads it)
struct Unk_DllBattle_E9F0Cmd {
    u8 unk_0[0x10];
    u8 m_10;        // kind of the command
    u8 unk_11[0x27];
    u16 m_38;
    u8 m_3a;
    u8 m_3b;        // slot of the pokemon
};

struct Unk_DllBattle_E9F0Node {
    u32 unk_0;
    Unk_DllBattle_E9F0Node *m_4;
    u8 unk_8[4];
    s32 (*m_c)(Unk_DllBattle_E9F0Node *node, Unk_BattleActCtx *ctx, u8 kind, s32 arg, u16 id, u8 slot);
    u8 m_10;
    u8 unk_11[0x7];
    s32 m_18;  // flags
    u8 unk_1c[0x1f];
    u8 m_3b;
};

struct Unk_DllBattle_E9F0Work {
    u8 unk_0[0x1];
    s8 m_1;  // +0x1, landlint_m2c owner fold
    u8 unk_2[0x2a];
    s32 m_2c;  // +0x2c, a command sequence number (000079A4)
    u32 m_30;
    u8 pad_34[0x14];
    s32 m_48;  // +0x48, a command sequence number (00007888)
    u8 pad_4c[0x8];
    void *m_54;  // +0x54, the random generator (000003E0)
    s32 m_58;  // +0x58, landlint_m2c owner fold
    Unk_DllBattle_ItemTable *m_5c;  // +0x5c, handed to sub_DllBattle_000003C0
    Unk_DllBattle_E9F0Node *m_60;  // +0x60
};

extern "C" Unk_DllBattle_E9F0Work data_DllBattle_001092B0;
extern "C" u8 data_DllBattle_00007B12[];
#endif
