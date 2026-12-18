//! DllVSDemo:0x00002A6C sub_DllVSDemo_00002A6C
#include "types.h"
#include "DllVSDemo/sub_DllVSDemo_000003C0.h"
#include "DllVSDemo/Unk_sub_DllVSDemo_00002A6C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllVSDemo_000003B0(void);
extern "C" s32 sub_DllVSDemo_000003B8(s32);




extern s32 data_0058B8A8;

extern "C" void sub_DllVSDemo_00002A6C(Unk_sub_DllVSDemo_00002A6C_Arg0 *arg0) {
    s32 temp_r5;

    temp_r5 = sub_DllVSDemo_000003B0();
    sub_DllVSDemo_000003B8(arg0->m_5c);
    sub_DllVSDemo_000003C0(temp_r5, data_0058B8A8, 1);
}
