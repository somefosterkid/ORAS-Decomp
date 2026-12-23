//@flags: fpreg
//! 0x0033DB88 sub_main_0033DB88
#include "types.h"
#include "main/sub_main_00354B68.h"
#include "main/sub_main_004C8C88.h"
#include "main/Unk_main_struct_0033DB88.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_main_struct_0033DB88_5C;
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004C6704(Unk_main_struct_0033DB88_5C *, s32);




//! 0x0033DB88 sub_main_0033DB88
extern "C" void sub_main_0033DB88(Unk_main_struct_0033DB88 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    sub_main_00354B68(arg0->m_60, arg3, sub_main_004C8C88(sub_main_004C6704(arg0->m_5c, arg1), arg2), 0, 0);
}
