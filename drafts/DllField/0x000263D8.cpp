//! DllField:0x000263D8 sub_DllField_000263D8
#include "types.h"
#include "DllField/Unk_DllField_BlendTrack.h"

extern "C" void sub_DllField_00001720(Unk_DllField_BlendTimer *t, s32 frames, f32 step);
extern "C" f32 sub_DllField_00001728(f32 a);
extern "C" void sub_DllField_00001730(u32 target, f32 a, f32 b, f32 c);
extern "C" void sub_DllField_00028544(Unk_DllField_BlendKey *k, u32 target, u32 a, s32 b);
extern f32 data_005A5730;
extern f32 data_0057C578;
extern f32 data_0057C57C;

static __forceinline f32 CosRad(f32 rad) {
    return sub_DllField_00001728(rad * 40.743664f);
}
extern "C" void sub_DllField_000263D8(Unk_DllField_BlendTrack *o, u32 target, u32 a, s32 b)
{
    sub_DllField_00001720(&o->m_timer, o->m_frames, 0.033333335f);
    if (o->m_weight > 0.0f) {
        if (!o->m_which)
            sub_DllField_00028544(&o->m_keys[0], target, a, b);
        Unk_DllField_BlendKey *k;
        {
            Unk_DllField_BlendKey *keys[2] = {&o->m_keys[0], &o->m_keys[1]};
            k = keys[o->m_which];
        }
        f32 w = o->m_weight;
        if (0.0f < w && w < 1.0f)
            w = 0.5f - CosRad(data_005A5730 * w) * 0.5f;
        sub_DllField_00001730(target, k->m_scale * w, k->m_08, k->m_0c);
    } else {
        sub_DllField_00001730(target, 0.0f, data_0057C578, data_0057C57C);
    }
}
