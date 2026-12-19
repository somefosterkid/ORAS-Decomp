//! 0x00339694 sub_main_00339694
#include "types.h"
#include "Unk_main_vtable_005DBEB4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003244F4(void);
extern "C" s32 sub_main_003396C4(u8 *, s32, s32);


extern "C" void sub_main_00339694(Unk_main_vtable_005DBEB4 *arg0, s32 arg1, s32 arg2) {
    u8 *arg0_s = (u8 *)(arg0);
    s32 var_r1;

    var_r1 = arg1;
    if (arg0->m_24 != 0) {
        var_r1 = sub_main_003244F4();
    }
    sub_main_003396C4(arg0_s, var_r1, arg2);
}
