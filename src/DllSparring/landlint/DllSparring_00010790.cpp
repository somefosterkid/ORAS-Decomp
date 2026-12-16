//! DllSparring:0x00010790 sub_DllSparring_00010790
#include "types.h"
#include "proto/sub_DllSparring_00000290.h"
#include "DllSparring/Unk_sub_DllSparring_00010790_Arg2.h"
#include "DllSparring/Unk_sub_DllSparring_00010790_Arg0.h"
#include "DllSparring/Unk_sub_DllSparring_00010790_temp_r0_0.h"
#include "DllSparring/Unk_sub_DllSparring_00010790_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 **sub_DllSparring_0000A828(...);
extern "C" s32 sub_DllSparring_0000AEC4(...);



extern "C" void sub_DllSparring_00010790(Unk_sub_DllSparring_00010790_Arg0 *arg0, s32 arg1, Unk_sub_DllSparring_00010790_Arg2 *arg2, s32 af_p3) {
    Unk_sub_DllSparring_00010790_temp_r0 *temp_r0;

    if (arg2->m_4 != 0) {
        if (sub_DllSparring_0000AEC4(arg0->m_c, arg2->m_8, arg2->m_c, af_p3) == 0) {
            temp_r0 = (Unk_sub_DllSparring_00010790_temp_r0 *)sub_DllSparring_0000A828(arg0->m_c, arg2->m_8, arg2->m_c);
            temp_r0->m_0->m_b4((u8 **)temp_r0, arg2->m_0, 1);
            return;
        }
        return;
    }
    sub_DllSparring_00000290(arg2->m_0, 0, -1, 0);
}
