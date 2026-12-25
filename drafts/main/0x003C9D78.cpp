//@flags: fpreg
//! 0x003C9D78 sub_main_003C9D78
#include "types.h"
#include "main/RailVec3.h"
#include "main/Unk_main_003C9018.h"
#include "main/Unk_main_flow_003C8D58_A2.h"

extern "C" {
f32 sub_main_003C9D40(u16 size, f32 w, f32 place);
void sub_main_003CA5DC(const Unk_Node_003C9018 *to, const Unk_Node_003C9018 *from, RailVec3 *pos, RailVec3 *up,
                       RailVec3 *side, RailVec3 *dir, f32 t);
}

static inline RailVec3 Scaled(RailVec3 v, f32 s) {
    RailVec3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}

static inline RailVec3 Moved(RailVec3 offset, const RailVec3 &base) {
    RailVec3 r;
    r.x = base.x + offset.x;
    r.y = base.y + offset.y;
    r.z = base.z + offset.z;
    return r;
}

static inline f32 Clamp01(f32 v) {
    if (v < 0.0f) {
        v = 0.0f;
    } else if (v > 1.0f) {
        v = 1.0f;
    }
    return v;
}

static inline f32 Limit1(f32 v) {
    return v > 1.0f ? 1.0f : v;
}

extern "C" void sub_main_003C9D78(const Unk_Node_003C9018 *from, const Unk_Node_003C9018 *to,
                                  const Unk_main_flow_003C8D58_A2 *curve, RailVec3 *outPos, f32 w, f32 along,
                                  f32 across, RailVec3 *up, RailVec3 *side, RailVec3 *dir) {
    f32 ratio = sub_main_003C9D40(curve->m_3c, w, along);
    if (ratio < 0.0f) {
        ratio = 0.0f;
    } else if (ratio > 1.0f) {
        ratio = 1.0f;
    }
    bool back = false;
    f32 scale = sub_main_003C9D40(curve->m_3e, w * 0.5f, across);
    if (scale < 0.0f) {
        scale = -scale;
        back = true;
    }
    if (scale > 1.0f) {
        scale = 1.0f;
    }
    RailVec3 pos;
    sub_main_003CA5DC(to, from, &pos, up, side, dir, ratio);
    f32 len = curve->m_3e * w * 0.5f * scale;
    if (curve->m_10 >= 4) {
        len *= 1.4142135f;
    }
    if (!back) {
        len = -len;
    }
    RailVec3 offset = Scaled(*dir, len);
    *outPos = Moved(offset, pos);
}
