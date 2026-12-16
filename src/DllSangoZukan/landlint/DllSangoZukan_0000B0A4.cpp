//! DllSangoZukan:0x0000B0A4 sub_DllSangoZukan_0000B0A4
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000B0A4_Arg0_14.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000B0A4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSangoZukan_000006C0(...);

extern "C" void sub_DllSangoZukan_0000B0A4(Unk_sub_DllSangoZukan_0000B0A4_Arg0 *arg0) {
    if (arg0->m_4 != 0) {
        sub_DllSangoZukan_000006C0(arg0->m_14->m_28, arg0->m_8, arg0->m_10, arg0->m_14->m_28);
    }
}
