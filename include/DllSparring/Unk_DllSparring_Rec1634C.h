#ifndef DLLSPARRING_UNK_DLLSPARRING_REC1634C_H
#define DLLSPARRING_UNK_DLLSPARRING_REC1634C_H

#include "types.h"
#include "Vec3.h"

// The classes and their fields are guesses: only the offsets are the game's.
struct SpParams {
    f32 m_0;     // scale
    u8 m_4[4];
    Vec3 m_8;
};

class Unk_DllSparring_Rec1634C {
public:
    void sub_0001634C(const Vec3* from, const Vec3* to, u32 id, const SpParams* params);

    u8 m_00[4];
    u32 m_04;
    u8 m_08[0x14];
    Vec3 m_1c;
    u8 m_28[0xC];
    Vec3 m_34;
    Vec3 m_40;
    u8 m_4c[0x5C];
    u32 m_a8;
    u8 m_ac[8];
    u32 m_b4;
    u8 m_b8[0x18];
    Vec3 m_d0;
    Vec3 m_dc;
    Vec3 m_e8;
    u8 m_f4[0xC];
    Vec3 m_100;
    u32 m_10c;
    const SpParams* m_110;
};

void sub_DllSparring_0000DF10(Vec3* dst, const Vec3* src);

#endif
