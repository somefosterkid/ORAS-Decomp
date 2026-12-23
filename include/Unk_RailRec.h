#ifndef G6_UNK_RAILREC_H
#define G6_UNK_RAILREC_H

#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DEDE0.h"

// The two amounts 004D4B18 takes by value in s0 and s1.
struct Unk_RailStep {
    f32 v[2];  // [0] steps the w of the position, [1] the z
};

// Records of the rail system (field::RailSystem, Unk_main_vtable_005DEDE0) as sub_main_004D7A00 hands them out.
// Only the members its caller 004D4B18 reads are known.
struct Unk_RailRec {
    f32 m_0;  // compared with the x of the position
    u8 unk_4[4];
    u32 m_8;  // point id (004DAF18)
    u32 m_C;  // point or node id (004DAF18)
    u32 m_10;  // the low byte is the record's kind

    u8 GetKind() const { return (u8)m_10; }
};

struct Unk_RailRange {
    u32 m_0;
    f32 m_4;
};

struct Unk_RailVal {
    u32 m_0;
    Unk_RailRange *m_4;
    Vec3 m_8;  // offset 004DAF18 adds to its last output
};

// looked up by id (004D5D90 and 004D7094); only passed on
class Unk_RailPoint;
class Unk_RailNode;

extern "C" {
s32 sub_main_004D7A00(Unk_main_vtable_005DEDE0 *self, Vec4 *pos, Unk_RailRec **rec1, Unk_RailRec **rec2, Unk_RailVal **val);
s32 sub_main_004D5054(Unk_main_vtable_005DEDE0 *self, Unk_RailRec *rec, Vec4 *pos, Vec4 *out, f32 stepW, f32 stepZ, f32 range);
s32 sub_main_004D572C(Unk_main_vtable_005DEDE0 *self, Unk_RailRec *rec, Vec4 *pos, Vec4 *out, f32 stepW, f32 stepZ, f32 range);
}

#endif
