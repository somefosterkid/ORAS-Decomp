//! DllVSDemo:0x00001AC4 sub_DllVSDemo_00001AC4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllVSDemo/Unk_DllVSDemo_vtable_0000343C.h"
extern "C" s32 sub_DllVSDemo_00000230(...);
extern "C" s32 sub_DllVSDemo_00000268(...);
extern "C" s32 sub_DllVSDemo_00000280(...);



extern "C" void sub_DllVSDemo_00001AC4(Unk_DllVSDemo_vtable_0000343C *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = sub_DllVSDemo_00000230(arg0->m_4);
    temp_r0 = sub_DllVSDemo_00000268(arg0->m_4);
    sub_DllVSDemo_00000280(temp_r5, temp_r0, 0);
    sub_DllVSDemo_00000280(temp_r5, temp_r0, 1);
}
