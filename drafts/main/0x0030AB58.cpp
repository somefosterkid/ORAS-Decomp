//@flags: fpregO2
//! 0x0030AB58 sub_main_0030AB58
#include "types.h"
#include "code_CurveAnim.h"
#include "main/Unk_CurveWave.h"

extern "C" void sub_main_0030AB58(const CurveAnimF32* a, CurveTarget* o, u32 arg, f32 frame) {
    const f32* base = static_cast<const f32*>(o->GetBuffer(10));
    f32 defScale = 1.0f;
    const f32* scales = 0;
    f32 frame_in = frame;
    if (!(o->m_D1[11])) {
        if (o->m_E4[11][0]) {
            defScale = *static_cast<const f32*>(o->m_E4[11][0]);
        }
    } else {
        scales = static_cast<const f32*>(o->GetBuffer(11));
    }
    f32* out = static_cast<f32*>(o->GetBuffer(a->m_08));
    const CurveKeyData* c = CurveOffsetPtr<CurveKeyData>(a->m_0C);
    u32 last = o->m_1A6;
    u32 i = o->m_1A4;
    const s8* flags = 0;
    const f32* keys = 0;
    s32 frames = 0;
    if (c) {
        flags = CurveOffsetPtr<s8>(c->m_18);
        const CurveKeyData * c_in = c;
        keys = CurveOffsetPtr<f32>(c_in->m_20);
        frames = c_in->m_08;
        if (keys && flags[0]) {
            for (; i < last + 1; ++i) {
                CurveRef ref;
                ref.m_00 = CurveOffsetPtr<u8>(c_in->m_04);
                u32 arg_in = arg;
                f32 arg3_28 = base[i];
                f32 f = sub_main_004B94F0(&ref, i, arg_in, arg3_28, CurveFetch(scales, i, defScale), frame_in);
                s32 frames_in = frames;
                if (f < 0.0f) {
                    f = 0.0f;
                }
                if (f >= (f32)frames_in) {
                    f = (f32)frames_in - 1.0f;
                }
                s32 pos = (s32)f;
                f32 t = f - (f32)pos;
                f32 v = keys[pos++];
                s8 lerp = t != 0.0f;
                if (lerp) {
                    v += (keys[pos] - v) * t;
                }
                out[i] = v;
            }
            return;
        }
    }
    f32 value = a->m_10;
    for (; i < last + 1; ++i) {
        out[i] = value;
    }
}
