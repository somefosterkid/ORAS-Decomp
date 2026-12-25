// The record table of DllField:0x000741C4 (0x34-byte rows): a model spawn placement. Names by role.
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000741C4_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000741C4_H

#include "types.h"

// plain float groups (copied as vldmia/vstmia)
struct Unk_DllField_000741C4_V3 { f32 x, y, z; };
struct Unk_DllField_000741C4_V2 { f32 x, y; };

struct Unk_DllField_000741C4_Rec {
    Unk_DllField_000741C4_V3 m_0;
    Unk_DllField_000741C4_V2 m_c;
    Unk_DllField_000741C4_V3 m_14;
    u16 m_20;
    u16 m_22;
};

// the resources of the creating object
struct Unk_DllField_000741C4_Res {
    void *m_0;
    u32 unk_4[3];
    void *m_10;
};
struct Unk_DllField_000741C4_Self {
    u32 m_0;
    Unk_DllField_000741C4_Res *m_4;
};

#endif
