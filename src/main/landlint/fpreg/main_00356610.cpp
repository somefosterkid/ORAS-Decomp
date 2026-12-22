//@flags: fpreg
//! 0x00356610 sub_main_00356610
#include "types.h"
#include "main/sub_main_0012DB70.h"
#include "main/Unk_main_struct_00356610.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_003573F8(u8 *, int, int);
extern "C" s32 sub_main_004D30BC(s32, int);



extern "C" void sub_main_00356610(Unk_main_struct_00356610 *arg0, s32 arg1) {
    sub_main_0012DB70(arg0->m_30, 0, sub_main_004D30BC(arg1, 1), 3, 0, 1);
    sub_main_003573F8((u8 *)arg0, 0x2B2, 0xF);
    sub_main_0012DB70(arg0->m_30, 0, sub_main_004D30BC(arg1, 2), 3, 0, 1);
    sub_main_003573F8((u8 *)arg0, 0x2B6, 0x11);
    sub_main_0012DB70(arg0->m_30, 0, sub_main_004D30BC(arg1, 3), 3, 0, 1);
    sub_main_003573F8((u8 *)arg0, 0x2BA, 0x13);
    sub_main_0012DB70(arg0->m_30, 0, sub_main_004D30BC(arg1, 4), 3, 0, 1);
    sub_main_003573F8((u8 *)arg0, 0x2BE, 0x15);
    sub_main_0012DB70(arg0->m_30, 0, sub_main_004D30BC(arg1, 5), 3, 0, 1);
    sub_main_003573F8((u8 *)arg0, 0x2C2, 0x17);
}
