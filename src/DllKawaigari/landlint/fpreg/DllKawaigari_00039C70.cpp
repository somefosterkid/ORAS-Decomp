//@flags: fpreg
//! DllKawaigari:0x00039C70 _ZN32Unk_DllKawaigari_vtable_000E1F4CD0Ev
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E1F4C.h"
#include "proto/sub_DllKawaigari_00000458.h"
#include "proto/sub_DllKawaigari_00000460.h"
static __forceinline void Release(Unk_KawaigariNode *n, u32 v) { if (n != 0) n->vf_1c(v); }
static __forceinline bool Below(s32 n, s32 lim) { if (n < lim) return true; return false; }
Unk_DllKawaigari_vtable_000E1F4C::~Unk_DllKawaigari_vtable_000E1F4C() {
    if (!(data_DllKawaigari_0010CD64.m_30 & 1) && sub_DllKawaigari_00000458(&data_DllKawaigari_0010CD64.m_30) != 0) {
        data_DllKawaigari_0010CD64.m_34 = 3;
        sub_DllKawaigari_00000460(&data_DllKawaigari_0010CD64.m_30);
    }
    for (s32 i = 0; Below(i, data_DllKawaigari_0010CD64.GetNum40()); i++) {
 Release(data_DllKawaigari_0010CD64.m_4->GetNode40(i), 0);
 }
}
