//@flags: fpreg
//! 0x003CA710 sub_main_003CA710
#include "types.h"
#include "main/RailVec3.h"
#include "main/Unk_main_003C9018.h"

extern "C" void sub_main_003CA104(const Vec3 *from, const Vec3 *to, RailVec3 *outDir, RailVec3 *out, f32 t);
extern "C" void sub_main_002DC010(RailVec3 *out, const RailVec3 *a, const RailVec3 *b);   // cross product
extern "C" void sub_main_001484D4(RailVec3 *out, const RailVec3 *v);                       // normalize

static inline RailVec3 *Scale(RailVec3 *out, const RailVec3 *v, f32 t) {
    out->x = v->x * t;
    out->y = v->y * t;
    out->z = v->z * t;
    return out;
}

static inline RailVec3 *Add(RailVec3 *out, const RailVec3 *a, const RailVec3 *b) {
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
    return out;
}

// The place at t on the straight line between two rail nodes, and the frame there: front along the line, the up
// vector turned from one node to the other, and side.
extern "C" void sub_main_003CA710(const Unk_Node_003C9018 *from, const Unk_Node_003C9018 *to, RailVec3 *pos,
                                  RailVec3 *front, RailVec3 *up, RailVec3 *side, f32 t) {
    RailVec3 * pos_l = pos;
    RailVec3 * side_l = side;
    const f32 sx = from->m_pos.x, sy = from->m_pos.y, sz = from->m_pos.z;
    const RailVec3 start(sx, sy, sz);
    f32 x = to->m_pos.x - start.x;
    f32 y = to->m_pos.y - start.y;
    f32 z = to->m_pos.z - start.z;
    front->x = x;
    RailVec3 * h0 = front;
    h0->y = y;
    front->z = z;
    RailVec3 &place = *pos_l;
    place = *front;
    RailVec3 * arg1_1 = front;
    sub_main_001484D4(front, arg1_1);
    Scale(pos_l, pos_l, t);
    Add(pos_l, pos_l, &start);
    RailVec3 fromUp;
    Vec3 toUp = to->m_1C;
    fromUp = RailVec3(from->m_1C.x, from->m_1C.y, from->m_1C.z);
    sub_main_003CA104(&fromUp, &toUp, up, 0, t);
    sub_main_002DC010(side_l, front, up);
    sub_main_001484D4(side_l, side_l);
    sub_main_002DC010(up, side_l, front);
}
