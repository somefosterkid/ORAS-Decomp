#ifndef INCLUDE_DLLNUTS_UNK_DLLNUTS_THIS_00004354_H
#define INCLUDE_DLLNUTS_UNK_DLLNUTS_THIS_00004354_H

#include "types.h"
#include "Unk_UseEffect.h"
#include "DllNuts/Unk_DllNuts_this_00003A68.h"

struct Unk_DllNuts_4354_Slot {
    u8 unk_0[0x10];
    Unk_UseEffect_Pane *m_10;
    u8 unk_14[0x18];
};

class Unk_DllNuts_this_00004354 {
public:
    u8 unk_0[0x2c];
    Unk_UseEffect_Work *m_2c;           // +0x2c
    u8 unk_30[0x12];
    u8 m_42;                            // +0x42
    u8 unk_43[0x15];
    u32 m_58;                           // +0x58
    u8 unk_5c[0x28];
    Unk_DllNuts_4354_Slot *m_84;        // +0x84, three entries
    Unk_DllNuts_this_00003A68 *m_88;    // +0x88
};

#endif
