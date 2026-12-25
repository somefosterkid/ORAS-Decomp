//@flags: fpregO2
//! 0x0030BF60 sub_main_0030BF60
#include "code_CurveAnim.h"
extern "C" void sub_main_0030BF60(const CurveAnimVec3* a, CurveTarget* o, u32 arg, f32 frame, f32 weight) {
    const f32* scales = 0;
    const f32* base = static_cast<const f32*>(o->GetBuffer(10));
    f32 defScale = 1.0f;
    if (!(o->m_D1[11])) {
        if (o->m_E4[11][0]) {
            defScale = *static_cast<const f32*>(o->m_E4[11][0]);
        }
    } else {
        scales = static_cast<const f32*>(((void const **) (o->m_E4[11]))[o->m_D0 != 0]);
    }
    const CurveKeyData* c = CurveOffsetPtr<CurveKeyData>(a->m_0C);
    s32 frames = 0;
    s32 stride = 0;
    const u8* flags = 0;
    const f32* keys = 0;
    if (c) {
        frames = c->m_08;
        flags = CurveOffsetPtr<u8>(c->m_18);
        stride = c->m_10;
        keys = CurveOffsetPtr<f32>(c->m_20);
    }
    CurveVec3* out = static_cast<CurveVec3*>(o->GetBuffer(a->m_08));
    s32 end = o->m_1A6 + 1;
    CurveVec3 * out_in = out;
    u32 i = o->m_1A4;
    f32 dz = a->m_10.z;
    f32 dy = a->m_10.y;
    f32 dx = a->m_10.x;
    for (; i < end; ++i) {
        f32 vz = dz;
        f32 vy = dy;
        f32 vx = dx;
        CurveRef ref;
        ref.m_00 = CurveOffsetPtr<u8>(c->m_04);
        f32 arg3_31 = base[i];
        f32 f = sub_main_004B94F0(&ref, i, arg, arg3_31, CurveFetch(scales, i, defScale), frame);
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
        CurveVec3 s;
        s.x = vx * weight;
        s.y = vy * weight;
        s.z = vz * weight;
        out_in[i] = s;
    }
}
