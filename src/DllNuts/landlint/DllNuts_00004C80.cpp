//! DllNuts:0x00004C80 sub_DllNuts_00004C80
#include "types.h"
#include "DllNuts/Unk_sub_DllNuts_00004C80_Arg0_14.h"
#include "DllNuts/Unk_sub_DllNuts_00004C80_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllNuts_000001D8(...);
extern "C" s32 sub_DllNuts_000001E0(...);
extern "C" s32 sub_DllNuts_00000230(...);
extern "C" s32 sub_DllNuts_00000540(...);




extern "C" void sub_DllNuts_00004C80(Unk_sub_DllNuts_00004C80_Arg0 *arg0) {
    sub_DllNuts_000001E0(arg0->m_C, sub_DllNuts_000001D8(arg0->m_14->m_18, 1), arg0->m_14->m_1C);
    sub_DllNuts_00000230(&arg0->m_4, arg0->m_C, 0);
    sub_DllNuts_00000540(arg0->m_C);
}
