//! DllGts:0x00004C88 sub_DllGts_00004C88
#include "types.h"
#include "DllGts/Unk_sub_DllGts_00004C88_Arg0_10.h"
#include "DllGts/Unk_sub_DllGts_00004C88_Arg0_14.h"
#include "DllGts/Unk_sub_DllGts_00004C88_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllGts_00000514(...);
extern "C" s32 sub_DllGts_0000051C(...);
extern "C" s32 sub_DllGts_00000524(...);
extern "C" s32 sub_DllGts_00010210(...);
extern "C" s32 sub_DllGts_000103C4(...);





extern "C" s32 sub_DllGts_00004C88(Unk_sub_DllGts_00004C88_Arg0 *arg0) {
    s32 temp_r5;

    temp_r5 = sub_DllGts_00000514(arg0->m_10->m_10);
    sub_DllGts_000103C4(arg0->m_E4, temp_r5, sub_DllGts_0000051C(arg0->m_10->m_10) + temp_r5);
    sub_DllGts_00000524(arg0->m_10->m_10, arg0->m_14->m_1C);
    sub_DllGts_00010210(arg0->m_14->m_8, arg0->m_E4);
    arg0->m_E0 = 0;
    return 0x15;
}
