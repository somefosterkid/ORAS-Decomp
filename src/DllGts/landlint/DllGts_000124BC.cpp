//! DllGts:0x000124BC sub_DllGts_000124BC
#include "types.h"
#include "DllGts/Unk_sub_DllGts_000124BC_Arg0_10.h"
#include "DllGts/Unk_sub_DllGts_000124BC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllGts_0000CD4C(...);

extern "C" s32 sub_DllGts_000124BC(Unk_sub_DllGts_000124BC_Arg0 *arg0) {
    sub_DllGts_0000CD4C(arg0->m_24, &arg0->m_28, 4, 0, (s32) arg0->m_10->m_203, 0);
    return 4;
}
