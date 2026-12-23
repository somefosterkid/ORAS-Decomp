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
    const u32 *m_10;
    Unk_Vec3Assign m_14;
    u32 m_20;
};

// An 0x10-byte entry that refers to the second row of one record table and to a list (DllUSAreaFriendShip:0x2E90).
struct Unk_Rec24_Group {
    const Unk_Rec24_Vec3 *m_0;
    const u32 *m_4;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;

    void Set(const Unk_Rec24_Vec3 *p0, const u32 *p4, u16 v8, u16 va, u16 vc, u16 ve) {
        m_0 = p0;
        m_4 = p4;
        m_8 = v8;
        m_a = va;
        m_c = vc;
        m_e = ve;
    }
};

#endif
