#ifndef INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_00007518_H
#define INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_00007518_H
#include "types.h"
#include "HeapNew.h"

struct Unk_DllSequence_00007518_System;

// the object at +0x0c of the command; only the members this function touches are named
struct Unk_DllSequence_00007518_Context {
    Unk_main_Heap *m_0;
    u8 pad_4[0x34];
    Unk_DllSequence_00007518_System *m_38;
    u8 pad_3C[0x104];
    s32 m_140;
    u8 pad_144[0x12A];
    u8 m_26e;
    u8 pad_26F[0x2];
    u8 m_271;
    u8 pad_272[0xE];
    s32 m_280;
};

struct Unk_DllSequence_00007518_Self {
    u8 pad_0[0xC];
    Unk_DllSequence_00007518_Context *m_c;
    u8 pad_10[0x1C];
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
};

// stack record passed to the first setup call
struct Unk_DllSequence_00007518_Setup {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
};

// 20-byte part initialised from a constant template
struct Unk_DllSequence_00007518_Desc {
    s32 m_0;
    s32 *m_4;
    s32 m_8;
    s32 m_C;
    u8 m_10;
    u8 m_11;
    u8 m_12;
    u8 m_13;
};

struct Unk_DllSequence_00007518_Request {
    s32 m_0;
    Unk_DllSequence_00007518_Desc m_4;
};

#endif
