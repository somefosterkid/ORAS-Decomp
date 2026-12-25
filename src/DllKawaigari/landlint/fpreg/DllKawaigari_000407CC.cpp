//@flags: fpreg
//! DllKawaigari:0x000407CC sub_DllKawaigari_000407CC
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
extern f32 data_005A4314;
static __forceinline f32 ToRad(f32 deg) { return data_005A4314 / 180.0f * deg; }
static __forceinline void SetF8(Unk_KawaigariSub *s, f32 rad, u8 on) { Unk_KawaigariF8 *o = s->m_f8Obj; o->m_244 = rad; o->m_337 = on; }
static __forceinline void Set(Unk_KawaigariMain *m, const f32 *p, s32 on) {
    f32 rad = ToRad(p[1]);
    m->m_face.m_104 = rad;
    SetF8(data_DllKawaigari_0010CD64.m_4, rad, on);
    m->m_1ec = 0;
}
extern "C" s32 sub_DllKawaigari_000407CC(void *, const f32 *arg) {
    Set(data_DllKawaigari_0010CD64.m_10, arg, 1);
    return 1;
}
