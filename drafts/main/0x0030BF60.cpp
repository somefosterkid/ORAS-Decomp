//@flags: fpregO2
//! 0x0030BF60 sub_main_0030BF60
#include "code_CurveAnim.h"
extern "C" void sub_main_0030BF60(const CurveAnimVec3* a, CurveTarget* o, u32 arg, f32 frame, f32 weight) {
    f32 arg3_31;
    CurveVec3 * h8;
    const f32* scales = 0;
    const f32* base = static_cast<const f32*>(o->GetBuffer(10));
    f32 defScale = 1.0f;
    s32 h0 = 11;
    if (!(o->m_D1[h0])) {
        if (o->m_E4[h0][0]) {
            defScale = *static_cast<const f32*>(o->m_E4[h0][0]);
        }
    } else {
        scales = static_cast<const f32*>(((void const **) (o->m_E4[h0]))[o->m_D0 != 0]);
    }
    const CurveKeyData* c = CurveOffsetPtr<CurveKeyData>(a->m_0C);
    const u8* flags = 0;
    s32 frames = 0;
    s32 stride = 0;
    const f32* keys = 0;
    if (c) {
        frames = c->m_08;
        const CurveKeyData * h3 = c;
        flags = CurveOffsetPtr<u8>(h3->m_18);
        stride = h3->m_10;
        keys = CurveOffsetPtr<f32>(h3->m_20);
    }
    CurveVec3* out = static_cast<CurveVec3*>(o->GetBuffer(a->m_08));
    s32 end = o->m_1A6 + 1;
    h8 = out;
    CurveVec3 * out_in = h8;
    u32 i = o->m_1A4;
    const CurveAnimVec3* h6 = a;
    const CurveAnimVec3 * h7 = h6;
    f32 dz = h7->m_10.z;
    f32 dy = h6->m_10.y;
    f32 dx = h6->m_10.x;
    for (; i < end; ++i) {
        CurveRef ref;
        f32 vx = dx;
        f32 vz = dz;
        f32 vy = dy;
        ref.m_00 = CurveOffsetPtr<u8>(c->m_04);
        arg3_31 = base[i];
        u32 h4 = arg;
        f32 f = sub_main_004B94F0(&ref, i, h4, arg3_31, CurveFetch(scales, i, defScale), frame);
        if (f < 0.0f) {
            f = 0.0f;
        }
        if (f >= (f32)frames) {
            f = (f32)frames - 1.0f;
        }
        s32 k = (s32)f;
        f32 t = f - (f32)k;
        s32 pos = k * stride;
        s8 lerp = t != 0.0f;
        if (flags[0]) {
            vx = keys[pos++];
        }
        if (flags[1]) {
            vy = keys[pos++];
        }
        const u8 * h2 = flags;
        if (h2[2]) {
            vz = keys[pos++];
        }
        if (lerp) {
            f32 h5 = t;
            if (h2[0]) {
                vx += (keys[pos++] - vx) * h5;
            }
            const f32 * h10 = keys;
            if (h2[1]) {
                vy += (h10[pos++] - vy) * h5;
            }
            if (h2[2]) {
                vz += (h10[pos] - vz) * h5;
            }
        }
        CurveVec3 s;
        f32 h9 = vx;
        s.x = weight * h9;
        s.y = weight * vy;
        f32 h1 = vz;
        s.z = h1 * weight;
        out_in[i] = s;
    }
}
