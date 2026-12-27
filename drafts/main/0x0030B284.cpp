//@flags: fpregO2
//! 0x0030B284 sub_main_0030B284
#include "code_CurveAnim.h"
extern "C" void sub_main_0030B284(const CurveAnimVec3* a, CurveTarget* o, u32 arg, f32 frame, f32 weight) {
    CurveVec3* out;
    s32 k;
    f32 sc;
    f32 t;
    const f32* base = static_cast<const f32*>(o->GetBuffer(10));
    f32 f;
    f32 defScale = 1.0f;
    const f32* scales = 0;
    if (!(o->m_D1[11])) {
        if (o->m_E4[11][0]) {
            defScale = *static_cast<const f32*>(o->m_E4[11][0]);
        }
    } else {
        scales = static_cast<const f32*>(o->GetBuffer(11));
    }
    const CurveAnimVec3* a_in = a;
    s32 stride = 0;
    s32 frames = 0;
    CurveVec3 def = a_in->m_10;
    const s8* flags = 0;
    out = static_cast<CurveVec3*>(o->GetBuffer(a_in->m_08));
    const CurveKeyData* c = CurveOffsetPtr<CurveKeyData>(a_in->m_0C);
    const f32* keys = 0;
    if (c) {
        frames = c->m_08;
        flags = CurveOffsetPtr<s8>(c->m_18);
        stride = c->m_10;
        keys = CurveOffsetPtr<f32>(c->m_20);
    }
    s32 end = o->m_1A6 + 1;
    for (u32 i = o->m_1A4; i < end; ++i) {
        CurveRef ref;
        CurveVec3 * out_c = out;
        f32 vz = def.z;
        f32 vy = def.y;
        ref.m_00 = CurveOffsetPtr<u8>(c->m_04);
        f32 vx = def.x;
        f32 b = base[i];
        sc = CurveFetch(scales, i, defScale);
        f = sub_main_004B94F0(&ref, i, arg, b, sc, frame);
        if (f < 0.0f) {
            f = 0.0f;
        }
        if (f >= (f32)frames) {
            f = (f32)frames - 1.0f;
        }
        k = (s32)f;
        f32 h0 = (f32)k;
        s32 pos = k * stride;
        t = f - h0;
        s8 lerp = t != 0.0f;
        if (flags[0]) {
            vx = keys[pos++];
        }
        if (flags[1]) {
            vy = keys[pos++];
        }
        if (flags[2]) {
            vz = keys[pos++];
        }
        if (lerp) {
            if (flags[0]) {
                vx += (keys[pos++] - vx) * t;
            }
            if (flags[1]) {
                vy += (keys[pos++] - vy) * t;
            }
            if (flags[2]) {
                vz += (keys[pos] - vz) * t;
            }
        }
        CurveVec3 r = out_c[i];
        r.x += vx * weight;
        r.y += vy * weight;
        r.z += vz * weight;
        out_c[i] = r;
    }
}
