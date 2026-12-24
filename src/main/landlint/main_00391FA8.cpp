//! 0x00391FA8 sub_main_00391FA8
#include "types.h"
#include "proto/_ZN10Unk_KeyMap6InsertEji.h"
#include "proto/_ZN10Unk_KeyMap8SetValueEji.h"

//! 0x00391FA8 sub_main_00391FA8
extern "C" void sub_main_00391FA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 arg1_c97 = arg1;
    s32 arg3_c2 = arg3;
    s32 arg1_c61 = arg1_c97;
    s32 arg3_c = arg3_c2;
    if (_ZN10Unk_KeyMap6InsertEji() != 0) {
        s32 arg3_t53 = arg3_c;
        s32 a_10 = arg3_t53;
        _ZN10Unk_KeyMap8SetValueEji(arg0, arg1_c61, a_10);
    }
}
