#ifndef INCLUDE_UNK_F_DLLNUTS_000053B4_ARG0_H
#define INCLUDE_UNK_F_DLLNUTS_000053B4_ARG0_H

#include "types.h"

// Owned helper objects; only their release slot (vtable slot 1) is known.
class Unk_DllNuts_Owned {
public:
    virtual void vf0();
    virtual void vf1();
};

class Unk_f_DllNuts_000053B4_Arg0 {
public:
    Unk_f_DllNuts_000053B4_Arg0 *f_DllNuts_000053B4();

    u8 unk_0[0x8];
    Unk_DllNuts_Owned *m_8;  // +0x8
    Unk_DllNuts_Owned *m_c;  // +0xc
    void *m_10;  // +0x10
    void *m_14;  // +0x14
    void *m_18;  // +0x18
    void *m_1c;  // +0x1c
    u8 unk_20[0x24];
    Unk_DllNuts_Owned *m_44;  // +0x44
    void *m_48;  // +0x48
};

#endif
