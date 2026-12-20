//! 0x0047A5C8 sub_main_0047A5C8
#include "types.h"
#include "main/Unk_sub_main_0047A5C8_Arg1.h"
extern "C" void sub_main_00388DFC(s32, u8 *, s32, s32, s64);
extern "C" void sub_main_0047A604(s32, s32, s32);
extern "C" void sub_main_0047A5C8(s32 arg0, Unk_sub_main_0047A5C8_Arg1 *arg1, s32 arg2, s32 arg3, s64 v) {
    s32 m4 = arg1->m_4;
    sub_main_00388DFC(arg0, (u8 *)arg1, arg2, arg3, v);
    sub_main_0047A604(arg0, m4, (s32)(v >> 32));
}
