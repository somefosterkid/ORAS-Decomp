//! 0x003F4B54 sub_main_003F4B54
#include "types.h"
#include "main/Unk_sub_main_003F4B54_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern "C" void sub_main_003F4B54(Unk_sub_main_003F4B54_Arg0 *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = arg1;
    if (arg1 & ~0x50000000 & ~0x01380000) {
        sub_00126174(0, 0, 0);
        var_r4 &= 0x51380000;
    }
    arg0->m_8 = (s32) (arg0->m_8 | var_r4);
}
