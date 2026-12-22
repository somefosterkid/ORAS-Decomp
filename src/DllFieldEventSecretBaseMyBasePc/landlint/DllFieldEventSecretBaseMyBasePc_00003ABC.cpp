//! DllFieldEventSecretBaseMyBasePc:0x00003ABC sub_DllFieldEventSecretBaseMyBasePc_00003ABC
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_00000598.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC_6C.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC_6C_1A0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_DllFieldEventSecretBaseMyBasePc_000001C0.h"
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000002A8(u32 a, u32 b, u32 c);

extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000005A0(s32, int, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000005A8(s32, u16, u16, f32 *, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000005B0(s32, f32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000005B8(s32, s32, s32, f32);







extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00003ABC(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *arg0) {
    f32 sp4;
    s32 temp_r6;
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC_6C_1A0 *temp_r5;

    temp_r5 = arg0->m_6c->m_1a0;
    if (temp_r5 == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    temp_r6 = temp_r5->m_30;
    sub_DllFieldEventSecretBaseMyBasePc_00000598(temp_r6, (u16) arg0->m_2c, (u16) arg0->m_30);
    sub_DllFieldEventSecretBaseMyBasePc_000005A0(temp_r6, 1, 1);
    sp4 = 0.0f;
    if (sub_DllFieldEventSecretBaseMyBasePc_000005A8(temp_r5->m_38, (u16) arg0->m_2c, (u16) arg0->m_30, &sp4, 0) != 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000005B0(temp_r6, sp4);
    } else {
        sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
        sub_DllFieldEventSecretBaseMyBasePc_000005B0(temp_r6, 0.0f);
    }
    if (sub_DllFieldEventSecretBaseMyBasePc_000005A8(temp_r5->m_38, (u16) arg0->m_2c, (u16) arg0->m_30, &sp4, 1) != 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000005B8(temp_r6, 0, 0, sp4);
        return;
    }
    sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
    sub_DllFieldEventSecretBaseMyBasePc_000005B8(temp_r6, 0, 0, 0.0f);
}
