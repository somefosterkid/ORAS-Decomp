//@flags: fpreg
//! DllKawaigari:0x00040CC4 sub_DllKawaigari_00040CC4
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
extern f32 data_005A4314;
static __forceinline f32 ToRad(f32 deg) { return data_005A4314 / 180.0f * deg; }
static __forceinline void Set(Unk_KawaigariMain *m, const s32 *p) { m->m_face.m_d4 = ToRad((f32)p[1]); }
extern "C" s32 sub_DllKawaigari_00040CC4(void *, const s32 *arg) {
    Set(data_DllKawaigari_0010CD64.m_10, arg);
    return 1;
}
