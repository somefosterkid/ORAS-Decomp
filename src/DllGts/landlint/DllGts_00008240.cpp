//! DllGts:0x00008240 sub_DllGts_00008240
#include "types.h"
#include "DllGts/Unk_sub_DllGts_00008240_Arg0_C.h"
#include "DllGts/Unk_sub_DllGts_00008240_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllGts_0000ED84(...);

extern "C" s32 sub_DllGts_00008240(Unk_sub_DllGts_00008240_Arg0 *arg0) {
    sub_DllGts_0000ED84(arg0->m_20, &arg0->m_24, 4, 0, (s32) arg0->m_C->m_227, 0);
    return 5;
}
