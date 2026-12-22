#ifndef UNK_REC24_VEC3_H
#define UNK_REC24_VEC3_H

#include "types.h"
#include "Vec3.h"

// A vector whose assignment reads all three floats before it stores them (vldmia/vstmia).
struct Unk_Vec3Assign : public Vec3 {
    void Assign(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    Unk_Vec3Assign& operator=(const Unk_Vec3Assign& o) { Assign(o.x, o.y, o.z); return *this; }
};

// A 0x24-byte record with a vector member, copied member by member (name unknown; DllUSAreaFriendShip:0x1C40).
struct Unk_Rec24_Vec3 {
    u32 m_0;
    u32 m_4;
    u8 m_8;
    u16 m_a;
    u32 m_c;
    u32 m_10;
    Unk_Vec3Assign m_14;
    u32 m_20;
};

#endif
