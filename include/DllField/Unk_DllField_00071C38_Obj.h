#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00071C38_OBJ_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00071C38_OBJ_H

#include "types.h"

struct Unk_DllField_00071C38_Source {
    void *m_0;
};
struct Unk_DllField_00071C38_Entry {
    void *m_0;
    u8 unk_4[0x10];
};
struct Unk_DllField_00071C38_Slot {
    void *m_0;
    u32 m_4;
};
struct Unk_DllField_00071C38_Obj {
    u8 unk_00[4];
    Unk_DllField_00071C38_Source *m_4;
    u8 unk_08[0x14];
    Unk_DllField_00071C38_Entry m_1c[6];
    u8 unk_94[4];
    Unk_DllField_00071C38_Slot m_98[2];
};
struct Unk_DllField_00071C38_Item {
    u8 unk_00[0x4d];
    u8 m_4d;
};

#endif
