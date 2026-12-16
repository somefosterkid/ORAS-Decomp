#ifndef HOIST_UNK_00038FAC_H
#define HOIST_UNK_00038FAC_H

#include "types.h"

struct Unk_00038FAC_Out;

struct Unk_00038FAC {
    u8 unk_0[0x230];
    u32 m_a;
    u32 m_b;
    u32 m_c;
    void f_DllField_00038FAC(Unk_00038FAC_Out* out);
};

#endif
