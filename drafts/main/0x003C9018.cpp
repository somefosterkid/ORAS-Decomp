//@flags: fpreg
//! 0x003C9018 sub_main_003C9018
#include <math.h>
#include "types.h"
#include "main/RailVec3.h"
#include "main/Unk_main_003C9018.h"
#include "main/Unk_main_flow_003C8D58_A2.h"

extern "C" {
f32 sub_main_003C9AC4(const Unk_main_flow_003C8D58_A2 *curve, f32 *t, f32 along, f32 w);
f32 sub_main_003C99E0(const Unk_main_flow_003C8D58_A2 *curve, f32 across, f32 along, f32 w);
void sub_main_003CA710(const Unk_Node_003C9018 *from, const Unk_Node_003C9018 *to, RailVec3 *pos, RailVec3 *up,
                       RailVec3 *side, RailVec3 *dir, f32 t);
void sub_main_003CA35C(RailVec3 *out, RailVec3 *up, const Unk_Node_003C9018 *from, const Unk_Node_003C9018 *to, f32 t);
void sub_main_003CA104(const RailVec3 *from, const RailVec3 *to, RailVec3 *outDir, RailVec3 *out, f32 t);
void sub_main_003C9C00(const Unk_Node_003C9018 *from, const Unk_Node_003C9018 *to, bool back, RailVec3 *out0, f32 t,
                       RailVec3 *out1);
void sub_main_003CA244(RailVec3 *pos, RailVec3 *dir, const RailVec3 *a, const RailVec3 *b, const RailVec3 *c,
                       const RailVec3 *d, f32 s);
void sub_main_002DC010(RailVec3 *out, const RailVec3 *a, const RailVec3 *b);
void sub_main_001484D4(RailVec3 *out, const RailVec3 *v);
}

static inline f32 Length(const RailVec3 &v) {
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

static inline RailVec3 Scaled(const RailVec3 &v, f32 s) {
    RailVec3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}

static inline RailVec3 Moved(RailVec3 offset, RailVec3 base) {
    RailVec3 r;
    r.x = base.x + offset.x;
    r.y = base.y + offset.y;
    r.z = base.z + offset.z;
    return r;
}

// The side vector of the segment at t, blended between the two nodes.
static inline void BlendSide(RailVec3 *out, const Unk_Node_003C9018 *from, const Unk_Node_003C9018 *to, bool back,
                             const f32 &t) {
    RailVec3 a;
    RailVec3 b;
    if (back) {
        a = from->m_64[0];
        b = to->m_64[0];
    } else {
        a = from->m_64[1];
        b = to->m_64[1];
    }
    sub_main_003CA104(&a, &b, 0, out, t);
}
static inline void MulBy(f32 *v, f32 s) {
    *v *= s;
}

extern "C" void sub_main_003C9018(const Unk_Node_003C9018 *from, const Unk_Node_003C9018 *to,
                                  const Unk_main_flow_003C8D58_A2 *curve, RailVec3 *outPos, f32 w, f32 along,
                                  f32 across, RailVec3 *up, RailVec3 *side, RailVec3 *dir) {
    bool back = across < 0.0f;
    f32 t;
    f32 ratio = sub_main_003C9AC4(curve, &t, along, w);
    f32 scale = sub_main_003C99E0(curve, across, along, w);
    if (ratio < 0.0f) {
        ratio = 0.0f;
    } else if (ratio > 1.0f) {
        ratio = 1.0f;
    }
    if (scale > 1.0f) {
        scale = 1.0f;
    }
    if (curve->m_42 != 0) {
        RailVec3 pos;
        sub_main_003CA710(from, to, &pos, up, side, dir, ratio);
        f32 len = Length(from->m_64[!back]) * scale;
        if (!back) {
            len = -len;
        }
        RailVec3 offset = Scaled(*dir, len);
        *outPos = Moved(offset, pos);
    } else {
        RailVec3 centre;
        RailVec3 tangent;
        RailVec3 out0;
        RailVec3 out1;
        sub_main_003CA35C(&centre, up, from, to, ratio);
        BlendSide(&tangent, from, to, back, t);
        sub_main_003C9C00(from, to, back, &out0, t, &out1);
        sub_main_003CA244(outPos, dir, &centre, &out0, &tangent, &out1, scale);
        if (!back) {
            MulBy(&dir->x, -1.0f);
            MulBy(&dir->y, -1.0f);
            MulBy(&dir->z, -1.0f);
        }
        sub_main_002DC010(side, dir, up);
        sub_main_001484D4(side, side);
    }
}

