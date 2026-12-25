#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_LAYOUTHOLDER_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_LAYOUTHOLDER_H

#include "types.h"

// an object whose layout sits at +0x4 (DllField:0x0006897C)
struct Unk_DllField_LayoutHolder {
    u8 unk_0[4];
    struct FieldAnimTarget *m_4;
    u8 unk_8[9];
    u8 m_11;
    u8 unk_12[0xB];
    u8 m_1d;
    u8 unk_1e[0x12];
    s32 m_30;
};

#endif
