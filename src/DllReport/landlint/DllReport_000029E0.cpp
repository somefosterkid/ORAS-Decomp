//! DllReport:0x000029E0 sub_DllReport_000029E0
#include "types.h"
#include "DllReport/sub_DllReport_00000698.h"
#include "DllReport/sub_DllReport_000006A0.h"
#include "DllReport/Unk_sub_DllReport_000029E0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllReport_00000690(u8 *, s32, int, float);





extern "C" void sub_DllReport_000029E0(Unk_sub_DllReport_000029E0_Arg0 *arg0) {
    if (arg0->m_76 != 0) {
        sub_DllReport_00000690((u8 *)arg0, arg0->m_58, 0, arg0->m_78);
        sub_DllReport_00000690((u8 *)arg0, arg0->m_58, 2, arg0->m_78);
    }
    sub_DllReport_00000698(arg0->m_5C, arg0->m_58, 0);
    sub_DllReport_000006A0(arg0->m_5C, 1);
}
