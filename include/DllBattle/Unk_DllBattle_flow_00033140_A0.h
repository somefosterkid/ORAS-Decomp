#ifndef G6_UNK_DLLBATTLE_FLOW_00033140_A0_H
#define G6_UNK_DLLBATTLE_FLOW_00033140_A0_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_000648E8.h"
#include "DllBattle/Unk_DllBattle_vtable_000E6178.h"

class Unk_DllBattle_vtable_000E57E0;

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 33140/0 3366C/0 625AC/0 333F8/0
struct Unk_DllBattle_flow_00033140_A0 {
    explicit Unk_DllBattle_flow_00033140_A0(Unk_DllBattle_vtable_000E57E0 *view);  // ctor DllBattle:00033140
    Unk_DllBattle_vtable_000E57E0 *m_0;  // fieldinfer: was s32, 4 fn (asm)
    u8 m_4;
    u8 unk_5[0x3];
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    u8 m_pad2[0x4];
    u8 m_1c;
    u8 unk_1D[0x1];
    u8 m_1e;
    u8 m_1f;
    f32 m_20;  // fieldinfer: was s32, 2 fn (asm)
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    f32 m_30;  // fieldinfer: was s32, 2 fn (asm)
    f32 m_34;  // fieldinfer: was s32, 2 fn (asm)
    f32 m_38;
    f32 m_3c;
    u8 m_40;
    u8 unk_41[0x3];
    void *m_44;  // fieldinfer: was s32, 3 fn (asm)
    void *m_48;  // fieldinfer: was s32, 2 fn (asm)
    void *m_4c;  // fieldinfer: was s32, 1 fn (asm)
    f32 m_50;  // fieldinfer: was s32, 2 fn (asm)
    s32 m_54;
    Unk_DllBattle_vtable_000E6178 m_58;  // +0x58
    Unk_DllBattle_vtable_000E6178 m_98;  // +0x98
    Unk_DllBattle_struct_000648E8 m_d8;  // +0xd8: the placement worker (0x00031DE0)
    u8 m_188;
};

#endif
