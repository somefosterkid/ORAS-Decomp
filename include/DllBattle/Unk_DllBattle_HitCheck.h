#ifndef DLLBATTLE_UNK_DLLBATTLE_HITCHECK_H
#define DLLBATTLE_UNK_DLLBATTLE_HITCHECK_H
#include "types.h"

struct Unk_DllBattle_HitCheckPoke {
    u8 m_pad0[0x19];
    u8 m_id;            // +0x19
    u8 m_pad1a[0x46];
    u32 m_60;           // +0x60
    u8 m_pad64[0x38];
    u32 m_9c;           // +0x9C
    u8 m_padA0[0xC7];
    u8 m_167;           // +0x167
};

struct Unk_DllBattle_HitCheckMove {
    u16 m_move;         // +0x00
    u8 m_pad2[5];
    u8 m_7;             // +0x07
};

struct Unk_DllBattle_HitCheckModule;

struct Unk_DllBattle_HitCheckContext {
    u32 m_pad0[4];
    Unk_DllBattle_HitCheckModule *m_10;
};

struct Unk_DllBattle_HitCheckFlow {
    u32 m_0;
    Unk_DllBattle_HitCheckContext *m_4;
};

struct Unk_DllBattle_EventVarStack {
    u32 m_top;
    u16 m_label[0x60];  // +0x004
    s32 m_value[0x60];  // +0x0C4
    s32 m_max[0x60];    // +0x244
    s32 m_min[0x60];    // +0x3C4
    u8 m_type[0x60];    // +0x544
};

struct Unk_DllBattle_HitCheckGlobal {
    u32 m_pad0[0x15];
    s32 m_54;           // +0x54
};

extern "C" Unk_DllBattle_EventVarStack data_DllBattle_000073D4;
extern "C" Unk_DllBattle_HitCheckGlobal data_DllBattle_001092B0;
extern "C" const u8 data_DllBattle_000DC42A[13][2];

#endif
