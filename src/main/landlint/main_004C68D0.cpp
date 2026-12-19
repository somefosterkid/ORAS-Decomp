//! 0x004C68D0 sub_main_004C68D0
#include "types.h"
#include "main/Unk_sub_main_004C68D0_Arg1.h"
extern "C" s32 sub_main_004C6704(u8 *, s32);
extern "C" u8 *sub_main_004AB154(u8 *);
// the function after this one (a tail call the linker made a NOP)
extern "C" void sub_main_004C690C(u8 *, s32, s32, s32);
extern "C" void sub_main_004C68D0(s32 arg0, Unk_sub_main_004C68D0_Arg1 *arg1, s32 arg2, s32 arg3) {
    s32 r = sub_main_004C6704(arg1->m_5c, arg2);
    sub_main_004C690C(sub_main_004AB154(arg1->m_5c), r, arg3, arg0);
}
