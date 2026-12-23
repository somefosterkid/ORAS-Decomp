#ifndef DLLUSSECRETBASE_UNK_SBSPIN_H
#define DLLUSSECRETBASE_UNK_SBSPIN_H
#include "types.h"
// one 4-byte movement command handed to the field model
struct Unk_SBSpinCmd {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};
// per-function layout of the object: the fields this code touches
struct Unk_SBSpinSelf {
    u8 pad_0[0x3a];
    u16 m_3a;
    u8 pad_3c[0x18];
    Unk_SBSpinCmd m_54[12];
};
// cell rectangle filled by sub_DllUSSecretBase_00007B34
struct Unk_SBSpinRect {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
};
union Unk_SBSpinDirs {
    u32 align;
    u8 m_0[12];
};
struct Unk_SBSpinCells {
    s32 m_0[9];
};
struct Unk_SBSpinData {
    u8 pad_0[0x348];
    Unk_SBSpinDirs m_348;
    Unk_SBSpinCells m_354;
    Unk_SBSpinCells m_378;
};
extern const Unk_SBSpinData data_DllUSSecretBase_00011000;
#endif
