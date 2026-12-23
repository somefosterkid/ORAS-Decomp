#ifndef INCLUDE_UNK_DLLFIELD_0007F178_H
#define INCLUDE_UNK_DLLFIELD_0007F178_H

#include "types.h"
#include "DllField/Unk_DllField_struct_00091AD0.h"

// The probe objects sub_DllField_0007F178 builds (offsets from its code).
struct Unk_DllField_0007F178_Pair {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllField_0007F178_Probe {  // 0x38 bytes
    const s32 *m_0;
    Unk_DllField_0007F178_Pair m_4;
    Unk_DllField_struct_00091AD0 m_c;
};

struct Unk_DllField_0007F178_Self {
    Unk_DllField_0007F178_Pair m_0;
    u16 m_8;
    u8 unk_a[0x2a];
    bool m_34;
};

struct Unk_DllField_0007F178_Arg {
    u8 unk_0[8];
    Unk_DllField_struct_00091AD0 m_8;
};

#endif
