#ifndef G6_UNK_DLLKAWAIGARI_0001EF64_H
#define G6_UNK_DLLKAWAIGARI_0001EF64_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
struct Unk_KgCamera_0001EF64;
struct Unk_KgCameraSet_0001EF64 {
    u8 pad_0[0x18];
    Unk_KgCamera_0001EF64 *m_18;
    Unk_KgCamera_0001EF64 *m_1c;
    u8 pad_20[0x11E];
    u8 m_13e;
};
struct Unk_KgSystem_0001EF64 {
    u8 pad_0[0x20];
    void *m_20;
};
struct Unk_KgGlobals_0001EF64 {
    void *m_0;
    Unk_KgCameraSet_0001EF64 *m_4;
    u8 pad_8[0x40];
    Unk_KgSystem_0001EF64 *m_48;
};
struct Unk_KgPoint4_0001EF64 {
    Vec3 m_v;
    f32 m_w;
};
struct Unk_KgMtx44_0001EF64 {
    f32 m[4][4];
};
#endif
