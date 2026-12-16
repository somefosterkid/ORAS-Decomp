//! DllSangoZukan:0x0000B0E8 sub_DllSangoZukan_0000B0E8
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000B0E8_Arg0_14.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000B0E8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSangoZukan_000006D0(...);
extern "C" s32 sub_DllSangoZukan_000006D8(...);


extern "C" void sub_DllSangoZukan_0000B0E8(Unk_sub_DllSangoZukan_0000B0E8_Arg0 *arg0) {
    if (arg0->m_4 != 0) {
        sub_DllSangoZukan_000006D0(arg0->m_14->m_28);
        sub_DllSangoZukan_000006D8(arg0->m_14->m_28);
    }
}
