//@flags: fpreg
//! DllKawaigariArrange:0x00003C0C sub_DllKawaigariArrange_00003C0C
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"
extern "C" s32 sub_DllKawaigariArrange_00000230(void *table, s32 idx);
extern "C" void sub_DllKawaigariArrange_00000238(void *a, u32 b, u32 c, u32 d);
extern "C" void sub_DllKawaigariArrange_00000240(void *a, u32 b);
static __forceinline void Set(Unk_DllKawaigariArrange_struct_00000648_34 *sub, s32 idx, u32 on) {
    sub_DllKawaigariArrange_00000238(sub->m_c->m_c, 0, idx, on);
}
extern "C" s32 sub_DllKawaigariArrange_00003C0C(Unk_DllKawaigariArrange_struct_00000648 *self, s32 step, s32 next) {
    Unk_DllKawaigariArrange_struct_00000648_34 *sub = self->m_34;
    s32 idx = sub->m_20;
    for (u32 i = 0; i < 0x22; i++) {
        idx += step;
        if (idx < 0) {
            idx = 0x21;
        } else if ((u32)idx >= 0x22U) {
            idx = 0;
        }
        if (sub->m_20 == idx) {
            return self->m_24;
        }
        if (sub_DllKawaigariArrange_00000230(self->m_10, idx)) {
            break;
        }
    }
    sub->m_20 = idx;
    Set(sub, idx, sub->m_18 ^ 1);
    sub->m_1c = step;
    self->m_28 = next;
    sub_DllKawaigariArrange_00000240(self->m_18, 1);
    return 7;
}
