//! DllSequence:0x00006180 sub_DllSequence_00006180
#include "types.h"
#include "DllSequence/sub_DllSequence_00000188.h"
#include "DllSequence/sub_DllSequence_00000190.h"
#include "DllSequence/sub_DllSequence_000003C8.h"
#include "DllSequence/Unk_DllSequence_vtable_00017C98.h"
#include "DllSequence/Unk_DllSequence_vtable_00017C98_C.h"
#include "glob/Unk_data_DllSequence_00023818.h"
extern Unk_data_DllSequence_00023818 data_DllSequence_00023818;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSequence_000003C0(s32, u8, u8, s32, int);






extern s32 data_DllSequence_000237F0;

extern "C" void sub_DllSequence_00006180(Unk_DllSequence_vtable_00017C98 *arg0) {
    s32 temp_r0;

    if (!(data_DllSequence_000237F0 & 1) && (sub_DllSequence_00000188(&data_DllSequence_000237F0) != 0)) {
        { s32 *g_34 = (s32 *)(&arg0->m_34); data_DllSequence_00023818.m_4 = (s32) (*g_34);
        sub_DllSequence_00000190((s32 *)((u8 *)(&data_DllSequence_00023818) - 0x28)); }
}
    temp_r0 = arg0->m_c->m_12c;
    if (temp_r0 != 0) {
        sub_DllSequence_000003C0(temp_r0, arg0->m_2b, arg0->m_2c, arg0->m_30, 1);
        sub_DllSequence_000003C8(arg0->m_c->m_12c, &data_DllSequence_00023818);
        return;
    }
    sub_DllSequence_00000220(0, 0, 0);
}
