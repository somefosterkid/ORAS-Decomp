#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000793A0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000793A0_H
#include "types.h"
#include "Vec3.h"
// Only the members the code touches; the names are guesses.
struct Unk_DllField_000793A0_Camera;
struct Unk_DllField_000793A0_Holder {
    u8 unk_0[0x20];
    Unk_DllField_000793A0_Camera *m_20;
};
struct Unk_DllField_000793A0_Owner {
    u8 unk_0[0x1C];
    Unk_DllField_000793A0_Holder *m_1C;
};
struct Unk_DllField_000793A0_Flags {
    u8 unk_0[0x1434];
    u8 m_1434;
};
struct Unk_DllField_000793A0_Target {
    u8 unk_0[0x40];
    u32 m_40;
};
struct Unk_DllField_000793A0_Self {
    u8 unk_0[0x60];
    Unk_DllField_000793A0_Owner *m_60;
    u8 unk_64[0x100 - 0x64];
    Unk_DllField_000793A0_Flags *m_100;
    u8 unk_104[0x140 - 0x104];
    Vec3 m_140;
    u8 unk_14C[0x1E0 - 0x14C];
    Vec3 m_1E0;
    f32 m_1EC;
};
#endif
