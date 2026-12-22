//! 0x0038D060 sub_main_0038D060
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 __aeabi_vec_dtor(...);
extern "C" s32 sub_main_0037F834(s32);



extern s32 data_00389530;
extern s32 sub_main_00374EE0;
extern s32 sub_main_0039BB80;
extern s32 sub_main_0039E1B8;

//! 0x0038D060 sub_main_0038D060
extern "C" void sub_main_0038D060(Unk_main_vtable_005DDF40 *arg0) {
    s32 temp_r0;
    s32 temp_r0_c2;
    s32 temp_r0_c;

    if ((temp_r0 = arg0->m_48) != 0) {
        temp_r0_c = temp_r0;
temp_r0_c2 = temp_r0;
sub_main_0037F834(temp_r0_c2);
        __aeabi_vec_dtor(temp_r0_c + 0x890, &sub_main_0039BB80, 0x160, 6);
        __aeabi_vec_dtor(temp_r0_c + 0x6C0, &sub_main_00374EE0, 0x4C, 6);
        __aeabi_vec_dtor(temp_r0_c + 0x400 + 0x224, &sub_main_00374EE0, 0x4C, 2);
        __aeabi_vec_dtor(temp_r0_c + 0x204, &data_00389530, 0xB0, 6);
        __aeabi_vec_dtor(temp_r0_c + 0x84, &sub_main_0039E1B8, 0x40, 6);
        __aeabi_vec_dtor(temp_r0_c + 4, &sub_main_0039E1B8, 0x40, 2);
        _ZdlPv(temp_r0_c);
        arg0->m_48 = 0;
    }
}
