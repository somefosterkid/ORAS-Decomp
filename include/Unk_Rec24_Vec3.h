#ifndef UNK_REC24_VEC3_H
#define UNK_REC24_VEC3_H

#include "types.h"
#include "Vec3.h"

// A vector whose assignment reads all three floats before it stores them (vldmia/vstmia).
struct Unk_Vec3Assign : public Vec3 {
    void Assign(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    Unk_Vec3Assign& operator=(const Unk_Vec3Assign& o) { Assign(o.x, o.y, o.z); return *this; }
};

struct Unk_FriendShip20B8_Entry;  // DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_000020B8.h

// A 0x24-byte record with a vector member, copied member by member (name unknown; DllUSAreaFriendShip:0x1C40).
struct Unk_Rec24_Vec3 {
    s32 m_0;   // index of the record in its module (0..27)
    s32 m_4;   // number of entries at m_10
    u8 m_8;
    u16 m_a;
    s32 m_c;   // -1 in every record
    const Unk_FriendShip20B8_Entry *m_10;
    Unk_Vec3Assign m_14;  // position
    u32 m_20;  // percent

    Unk_Rec24_Vec3(s32 v0, s32 v4, u8 v8, u16 va, s32 vc, const Unk_FriendShip20B8_Entry *p10, const Vec3 &pos, u32 v20);
    Unk_Rec24_Vec3(const Unk_Rec24_Vec3 &o);
};

// One row of a group's list: three bytes (DllUSAreaFriendShip:0x2E90's constant tables).
struct Unk_Rec24_GroupRow {
    u8 m_0;
    u8 m_1;
    u8 m_2;
};

// A 0x10-byte entry: a table of records (m_e of them) and a list of rows (m_c of them) (DllUSAreaFriendShip:0x2E90).
struct Unk_Rec24_Group {
    const Unk_Rec24_Vec3 *m_0;
    const Unk_Rec24_GroupRow *m_4;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;

    Unk_Rec24_Group(const Unk_Rec24_Vec3 *p0, const Unk_Rec24_GroupRow *p4, u16 v8, u16 va, u16 vc, u16 ve)
        : m_0(p0), m_4(p4), m_8(v8), m_a(va), m_c(vc), m_e(ve) {}
};

#endif
