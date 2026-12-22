//! DllPssIconSelect:0x0000055C sub_DllPssIconSelect_0000055C
#include "types.h"
#include "DllPssIconSelect/Unk_DllPssIconSelect_struct_0000055C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssIconSelect_00000180(s32);
extern "C" s32 sub_DllPssIconSelect_00000188(s32, s32);
extern "C" s32 sub_DllPssIconSelect_00000598(u8 *);



extern "C" void sub_DllPssIconSelect_0000055C(Unk_DllPssIconSelect_struct_0000055C *arg0, s32 arg1) {
    if (sub_DllPssIconSelect_00000180(arg0->m_464) != arg1) {
        sub_DllPssIconSelect_00000188(arg0->m_464, arg1);
        arg0->m_486 = 1;
    }
    sub_DllPssIconSelect_00000598((u8 *)arg0);
}
