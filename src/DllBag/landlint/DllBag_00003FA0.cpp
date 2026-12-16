//! DllBag:0x00003FA0 sub_DllBag_00003FA0
#include "types.h"
#include "DllBag/Unk_sub_DllBag_00003FA0_temp_r4.h"
#include "DllBag/Unk_sub_DllBag_00003FA0_Arg0_58.h"
#include "DllBag/Unk_sub_DllBag_00003FA0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBag_00000250(...);
extern "C" s32 sub_DllBag_00000268(...);
extern "C" s32 sub_DllBag_000004C0(...);



extern "C" s32 sub_DllBag_00003FA0(Unk_sub_DllBag_00003FA0_Arg0 *arg0) {
    Unk_sub_DllBag_00003FA0_temp_r4 *temp_r4;

    temp_r4 = arg0->m_58->m_4;
    if ((sub_DllBag_000004C0(temp_r4->m_C, 0x10, 0) == 0) && (sub_DllBag_000004C0(temp_r4->m_C, 0x20, 0) == 0) && (sub_DllBag_00000250(temp_r4->m_10) == 0)) {
        return 3;
    }
    sub_DllBag_00000268(arg0->m_58->m_77C, 0, -1, 0);
    return arg0->m_44;
}
