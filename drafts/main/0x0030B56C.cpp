//@flags: fpregO2
//! 0x0030B56C sub_main_0030B56C
#include "code_CurveAnim.h"
static inline void* Buf(const CurveTarget* o, int slot) {
    return o->m_D1[slot] ? o->m_E4[slot][o->m_D1[slot] && o->m_D0] : 0;
}

extern "C" void sub_main_0030B56C(const CurveAnimVec2* a, CurveTarget* o, u32 arg, f32 frame) {
    const f32* base = static_cast<const f32*>(Buf(o, 10));
    f32 defScale = 1.0f;
    s32 stride = 0;
    const f32* scales;
    if (!o->m_D1[11]) {
        CurveLoadConst(&defScale, o->m_E4[11][0]);
        scales = 0;
    } else {
        scales = static_cast<const f32*>(Buf(o, 11));
    }
    const CurveKeyData* c = CurveOffsetPtr<CurveKeyData>(a->m_0C);
    s32 frames = 0;
    const s8* flags = 0;
    const f32* keys = 0;
    if (!c) {
    } else {
        frames = c->m_08;
        flags = CurveOffsetPtr<s8>(c->m_18);
        stride = c->m_10;
        keys = CurveOffsetPtr<f32>(c->m_20);
    }
    CurveVec2* out = static_cast<CurveVec2*>(Buf(o, a->m_08));
    s32 end = o->m_1A6 + 1;
    CurveVec2 def = a->m_10;
    for (u32 i = o->m_1A4; i < end; ++i) {
        f32 y = def.y;
        f32 x = def.x;
        if (keys) {
            CurveRef ref;
            ref.m_00 = CurveOffsetPtr<u8>(c->m_04);
            f32 b = base[i];
            f32 sc = CurveFetch(scales, i, defScale);
            f32 f = sub_main_004B94F0(&ref, i, arg, b, sc, frame);
            if (f < 0.0f) {
                f = 0.0f;
            }
            if (f >= (f32)frames) {
                f = (f32)frames - 1.0f;
            }
            s32 k = (s32)f;
            s32 pos = k * stride;
            f32 t = f - (f32)k;
            s8 lerp = t != 0.0f;
            if (flags[0]) {
                x = keys[pos++];
            }
            if (flags[1]) {
                y = keys[pos++];
            }
            if (lerp) {
                if (flags[0]) {
                    x += (keys[pos++] - x) * t;
                }
                if (flags[1]) {
                    y += (keys[pos] - y) * t;
                }
            }
        }
        out[i].x = x;
        out[i].y = y;
    }
}
