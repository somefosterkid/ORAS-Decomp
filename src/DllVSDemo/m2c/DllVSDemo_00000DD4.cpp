//! DllVSDemo:0x00000DD4 sub_DllVSDemo_00000DD4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllVSDemo/Unk_DllVSDemo_vtable_000033F4.h"
extern "C" s32 sub_DllVSDemo_00000230(...);
extern "C" s32 sub_DllVSDemo_00000268(...);
extern "C" s32 sub_DllVSDemo_00000280(...);



extern "C" void sub_DllVSDemo_00000DD4(Unk_DllVSDemo_vtable_000033F4 *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = sub_DllVSDemo_00000230(arg0->m_unk04);
    temp_r0 = sub_DllVSDemo_00000268(arg0->m_unk04);
    sub_DllVSDemo_00000280(temp_r5, temp_r0, 2);
    sub_DllVSDemo_00000280(temp_r5, temp_r0, 3);
    sub_DllVSDemo_00000280(temp_r5, temp_r0, 4);
}
