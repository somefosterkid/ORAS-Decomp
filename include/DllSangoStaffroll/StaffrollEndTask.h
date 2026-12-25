// the objects of the staff roll's end step (DllSangoStaffroll 000015D8); names guessed, offsets the game's
#ifndef INCLUDE_DLLSANGOSTAFFROLL_STAFFROLLENDTASK_H
#define INCLUDE_DLLSANGOSTAFFROLL_STAFFROLLENDTASK_H

#include "types.h"

struct SeqStepMode;

struct Unk_Staffroll_Roll {
    u8 unk_0[0x14];
    SeqStepMode *m_14;
    u8 unk_18[0x10];
    u8 m_28;
    u8 unk_29[0x6f];
    s32 m_98;
};

struct Unk_Staffroll_Param {
    u8 unk_0[0x4];
    s32 m_4;
};

struct Unk_Staffroll_Layers {
    u8 unk_0[0x58];
    s8 m_58;
    s8 m_59;
    s8 m_5a;
};

struct Unk_Staffroll_EndTask {
    u8 unk_0[0x18];
    Unk_Staffroll_Param *m_18;
    u8 unk_1c[0x34];
    Unk_Staffroll_Roll *m_50;
    s8 m_54;
    u8 unk_55[0x7];
    s32 m_5c;
    s32 m_60;
    s8 m_64;
    u8 unk_65[0x23];
    s32 m_88;
    s32 m_8c;
    Unk_Staffroll_Layers *m_90;
    u8 unk_94[0x4];
    u8 m_98;
    u8 m_99;
};

#endif
