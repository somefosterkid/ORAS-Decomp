//@flags: O2
//! 0x004C4490 sub_main_004C4490
#include "types.h"
#include "Unk_main_vtable_005DC9E8.h"
#include "Unk_main_vtable_005DC9E8_8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" u16 sub_main_004C4344(u8 *, s32);
extern "C" s32 sub_main_004C44C8(u8 *, s32, u16);


//! 0x004C4490 sub_main_004C4490
extern "C" void sub_main_004C4490(Unk_main_vtable_005DC9E8 *arg0, s32 arg1, s32 arg2) {
    s32 arg1_c = arg1;
    s32 arg2_c = arg2;
    u16 var_r0;

    if ((var_r0 = sub_main_004C4344((u8 *)arg0, arg2_c)) == 0xFFFF) {
        var_r0 = arg0->m_8->m_2;
    }
    sub_main_004C44C8((u8 *)arg0, arg1_c, var_r0);
}
