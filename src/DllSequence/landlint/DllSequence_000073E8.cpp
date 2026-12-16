//! DllSequence:0x000073E8 sub_DllSequence_000073E8
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_000073E8_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_000073E8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000001D8(...);

extern "C" void sub_DllSequence_000073E8(Unk_sub_DllSequence_000073E8_Arg0 *arg0, s32 arg1) {
    s32 sp0;
    s32 var_r0;

    sub_DllSequence_000001D8(arg1, &arg0->m_30, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_2c, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_34, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_38, 1);
    sub_DllSequence_000001D8(arg1, &sp0, 1);
    var_r0 = sp0;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    arg0->m_c->m_26d = (s8) var_r0;
}
