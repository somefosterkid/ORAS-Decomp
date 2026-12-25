//@flags: fpreg
//! DllBag:0x000121BC sub_DllBag_000121BC
#include "types.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"
#include "DllBag/Unk_DllBag_Entry_000153A4_00010888.h"
#include "DllBag/sub_DllBag_00000388.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_000002C8.h"
#include "DllBag/sub_DllBag_00000368.h"
#include "DllBag/sub_DllBag_00012A30.h"
#include "DllBag/sub_DllBag_000126E4.h"
#include "DllBag/sub_DllBag_00011DC8.h"

static inline const Unk_DllBag_Entry_000153A4_00010888 *GetEntry(s32 i) { return &data_DllBag_000153A4[i]; }
extern "C" void sub_DllBag_000121BC(Unk_DllBag_struct_000087AC *self, Unk_main_vtable_005DE89C *arg1, s32 arg2, Unk_main_vtable_005E1930 *arg3, u32 arg4, s32 arg5) {
    Unk_DllBag_struct_000087AC *self_c = self;
    s32 temp_r0;
    const Unk_DllBag_Entry_000153A4_00010888 *temp_r5;

    temp_r0 = sub_DllBag_00000388(arg1, 2);
    temp_r5 = GetEntry(arg2);
    if (temp_r0 != 0) {
        sub_DllBag_000001E8(self_c->m_8, 1U, temp_r5->m_C[0], 0U);
        sub_DllBag_000001E8(self_c->m_8, 1U, temp_r5->m_C[1], 0U);
        sub_DllBag_000001E8(self_c->m_8, 1U, temp_r5->m_C[2], 0U);
        sub_DllBag_000001E8(self_c->m_8, 1U, temp_r5->m_C[3], 0U);
        sub_DllBag_000001E8(self_c->m_8, 1U, temp_r5->m_C[4], 0U);
        sub_DllBag_000001E8(self_c->m_8, 1U, temp_r5->m_C[5], 0U);
    } else if (sub_DllBag_000002C8(arg4, temp_r0)) {
        sub_DllBag_00012A30(self_c, arg1, arg2, arg4, arg5);
    } else if (sub_DllBag_00000368(arg3, arg4, 0x1F) != 0) {
        sub_DllBag_000126E4(self_c, arg1, arg2, arg4, arg5);
    } else {
        sub_DllBag_00011DC8(self_c, arg1, arg2);
    }
    sub_DllBag_000001E8(self_c->m_8, 1U, temp_r5->m_0, 1U);
}
