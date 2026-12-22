#ifndef DLLFIELD_UNK_DLLFIELD_000712E4_H
#define DLLFIELD_UNK_DLLFIELD_000712E4_H

#include "types.h"
#include "main/Unk_0014D580.h"

struct Unk_DllField_000712E4_Owner {
    void* m_0;  // manager passed to the release calls
};

struct Unk_DllField_000712E4_Env {
    u8 unk_0[0x14];
    void* m_14;
};

struct Unk_DllField_000712E4_Slot {
    s32 m_0;
    u32 m_4;
    void* m_8;  // allocation, 0 = none
    s32 m_c;    // handle, -1 = none
    u32 m_10;
};

struct Unk_DllField_000712E4_Pair {
    Unk_0014D580 *m_0;
    u32 m_4;
};

class Unk_DllField_000712E4 {
    u32 m_0;
    Unk_DllField_000712E4_Owner* m_4;
    Unk_DllField_000712E4_Env* m_8;
    Unk_DllField_000712E4_Slot m_c[7];
    Unk_DllField_000712E4_Pair m_98[4];
public:
    void f_DllField_000712E4();
};

#endif
