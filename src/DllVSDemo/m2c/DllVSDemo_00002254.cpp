//! DllVSDemo:0x00002254 sub_DllVSDemo_00002254
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllVSDemo/Unk_DllVSDemo_vtable_00003484.h"
extern "C" s32 sub_DllVSDemo_00000230(...);
extern "C" s32 sub_DllVSDemo_00000268(...);
extern "C" s32 sub_DllVSDemo_00000280(...);



extern "C" void sub_DllVSDemo_00002254(Unk_DllVSDemo_vtable_00003484 *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = sub_DllVSDemo_00000230(arg0->m_04);
    temp_r0 = sub_DllVSDemo_00000268(arg0->m_04);
    sub_DllVSDemo_00000280(temp_r5, temp_r0, 2);
    sub_DllVSDemo_00000280(temp_r5, temp_r0, 3);
    sub_DllVSDemo_00000280(temp_r5, temp_r0, 4);
}
