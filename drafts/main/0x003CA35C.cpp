//@flags: fpreg
//! 0x003CA35C sub_main_003CA35C
#include "types.h"
#include "main/RailVec3.h"
#include "main/Unk_main_003C9018.h"
#include "main/Unk_field_Hermite_003CA35C.h"

extern "C" void sub_main_001484D4(RailVec3 *out, const RailVec3 *v);   // normalize
extern "C" void sub_main_00401820(field::Hermite *curve, u32 frame, const Vec3 *pos, const Vec3 *tangent);
extern "C" void sub_main_004E4768(field::Hermite *curve, s32 frame, RailVec3 *pos, RailVec3 *dir);

static __forceinline RailVec3 *Sub(RailVec3 *out, const RailVec3 *a, const RailVec3 *b) {
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
    return out;
}

static __forceinline RailVec3 *Normalize(RailVec3 *out, const RailVec3 *v) {
    sub_main_001484D4(out, v);
    return out;
}

// The place at t on the curve between two rail nodes and the direction there; the keys are relative to the first node.
extern "C" void sub_main_003CA35C(RailVec3 *pos, RailVec3 *dir, const Unk_Node_003C9018 *start,
                                  const Unk_Node_003C9018 *end, f32 t) {
    const RailVec3 base = start->m_pos;
    Vec3 last = end->m_pos;
    RailVec3 diff(last.x, last.y, last.z);
    Sub(&diff, &diff, &base);
    field::Hermite curve;
    RailVec3 tangent;
    tangent = RailVec3(start->m_28.x, start->m_28.y, start->m_28.z);
    const RailVec3 &zero = RailVec3(0.0f, 0.0f, 0.0f);
    sub_main_00401820(&curve, 0, &zero, &tangent);
    tangent = end->m_28;
    sub_main_00401820(&curve, 0xFFFF, &diff, &tangent);
    sub_main_004E4768(&curve, (s32)(t * 65535.0f), pos, dir);
    pos->x += base.x;
    pos->y += base.y;
    pos->z += base.z;
    Normalize(dir, dir);
}
