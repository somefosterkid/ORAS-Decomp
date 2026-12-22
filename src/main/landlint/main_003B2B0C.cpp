//! 0x003B2B0C sub_main_003B2B0C
#include "types.h"
#include "proto/_Z12sub_00168750j.h"
#include "main/Unk_main_struct_003B2B0C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



#include "Unk_KeyForward_00580400.h"
extern "C" s32 sub_main_003B2B64(s32, u8);



extern "C" void sub_main_003B2B0C(Unk_main_struct_003B2B0C *arg0) {
    u8 temp_r0;
    u8 var_r0;

    do {
        var_r0 = _Z12sub_00168750j(0x100);
    } while (!(var_r0 & 7));
    if (var_r0 & 0xF0) {
        var_r0 &= 7;
    }
    temp_r0 = ((var_r0 | (var_r0 * 0x10)) & 0xF3) + 1;
    if (temp_r0 == 0) {
        sub_00126174(0, 0, 0);
    }
    sub_main_003B2B64(arg0->m_c, temp_r0);
}
