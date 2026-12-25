//@flags: fpregO2
//! 0x0030B808 sub_main_0030B808
#include "code_CurveAnim.h"
static inline int Side(const CurveTarget* o) {
    int side = (o->m_D0) ? 1 : 0;
    return side;
}
static inline void* Buf(const CurveTarget* o, int slot) {
    if (!(!o->m_D1[slot])) {
        const CurveTarget* o_in = o;
        return o_in->m_E4[slot][Side(o_in)];
    }
    return 0;
}

extern "C" void sub_main_0030B808(const CurveAnimVec3* a, CurveTarget* o, u32 arg, f32 frame) {
    const f32* scales;
    const f32* base = static_cast<const f32*>(Buf(o, 10));
    f32 defScale = 1.0f;
    const f32 * base_in = base;
    if (!o->m_D1[11]) {
        CurveLoadConst(&defScale, o->m_E4[11][0]);
        scales = 0;
    } else {
        scales = static_cast<const f32*>(Buf(o, 11));
    }
    const CurveKeyData* c = CurveOffsetPtr<CurveKeyData>(a->m_0C);
    s32 frames = 0;
    s32 stride = 0;
    const s8* flags = 0;
    const f32* keys = 0;
    if (c) {
        frames = c->m_08;
        flags = CurveOffsetPtr<s8>(c->m_18);
        stride = c->m_10;
        keys = CurveOffsetPtr<f32>(c->m_20);
    }
    CurveVec3* out = static_cast<CurveVec3*>(Buf(o, a->m_08));
    CurveVec3 def = a->m_10;
    s32 end = o->m_1A6 + 1;
    for (u32 i = o->m_1A4; i < end; ++i) {
        CurveVec3 v = def;
        CurveRef ref;
        ref.m_00 = CurveOffsetPtr<u8>(c->m_04);
        f32 b = base_in[i];
        f32 sc = CurveFetch(scales, i, defScale);
        f32 f = sub_main_004B94F0(&ref, i, arg, b, sc, frame);
        if (f < 0.0f) {
            f = 0.0f;
        }
        if (f >= (f32)frames) {
            f = (f32)frames - 1.0f;
        }
        s32 k = (s32)f;
        f32 t = f - (f32)k;
        s8 lerp = t != 0.0f;
        CurveSample3(v, flags, keys, ((s32) (k * stride)), t, lerp);
        out[i] = v;
    }
}
