//! 0x0043F5AC sub_main_0043F5AC
#include "types.h"
#include "main/Unk_sub_main_0043F5AC_Arg0.h"
extern "C" s8 sub_main_004E6F00(u8 *);
extern "C" void sub_main_0012CD18(u8 *, s32);
extern "C" void sub_main_0043F5AC(Unk_sub_main_0043F5AC_Arg0 *arg0) {
    if (sub_main_004E6F00(arg0->m_14) == 0) {
        sub_main_0012CD18((u8 *)arg0, 1);
    }
}
