#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_STEPOWNER_00011B48_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_STEPOWNER_00011B48_H

#include "types.h"
#include "Unk_ZukanScreenHost.h"
#include "DllSangoZukan/Unk_DllSangoZukan_ScreenSelector.h"
#include "Unk_DllSangoZukan_vtable_000311FC.h"

// DllSangoZukan 0x00011B48: a step of a Zukan screen that creates the object of vtable 000311FC, waits until its
// state is 5 and then hands it to the next step. Only the offsets are the game's.

// what the step passes on (four words stored through one pointer)
struct Unk_DllSangoZukan_StepParam_00011B48 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    Unk_DllSangoZukan_vtable_000311FC *m_c;
};

struct Unk_DllSangoZukan_StepNext_00011B48 : Unk_DllSangoZukan_Screen {
    void Set10(u32 v);  // removed setter of m_8.m_8
    Unk_DllSangoZukan_StepParam_00011B48 m_8;
};

struct Unk_DllSangoZukan_StepSource_00011B48 {
    u8 unk_0[0x38];
    u32 m_38;
    u8 unk_3C[0x4];
    u32 m_40;
};

struct Unk_DllSangoZukan_StepOwner_00011B48 {
    u8 unk_0[0x20];
    Unk_ZukanScreenHost *m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u8 unk_30[0x1c];
    u32 m_4c;
    u32 m_50;
    u8 unk_54[0x4];
    u32 m_58;
    u8 unk_5C[0x40];
    Unk_DllSangoZukan_StepSource_00011B48 *m_9c;
    Unk_DllSangoZukan_StepNext_00011B48 *m_a0;
    u8 unk_A4[0x4];
    Unk_DllSangoZukan_vtable_000311FC *m_a8;
};

#endif
