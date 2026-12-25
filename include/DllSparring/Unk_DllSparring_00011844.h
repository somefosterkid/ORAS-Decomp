#ifndef DLLSPARRING_UNK_DLLSPARRING_00011844_H
#define DLLSPARRING_UNK_DLLSPARRING_00011844_H

#include "types.h"

// three floats, assigned member by member
struct Unk_DllSparring_00011844_Vec3 {
    f32 x, y, z;
    __forceinline void Set(const Unk_DllSparring_00011844_Vec3 &o) {
        f32 ox = o.x, oy = o.y, oz = o.z;
        x = ox;
        y = oy;
        z = oz;
    }
};

struct Unk_DllSparring_00011844_Target {
    u8 unk_000[0x228];
    Unk_DllSparring_00011844_Vec3 m_228;
    u8 unk_234[0xC];
    Unk_DllSparring_00011844_Vec3 m_240;
    Unk_DllSparring_00011844_Vec3 m_24C;
    u8 unk_258[0xDF];
    bool m_337;
};

class Unk_DllSparring_00011844 {
public:
    u8 unk_00[0x10];
    Unk_DllSparring_00011844_Target *m_10;
};

#endif
