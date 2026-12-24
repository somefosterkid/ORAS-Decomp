//! 0x00391F74 sub_main_00391F74
#include "types.h"
#include "proto/_ZN10Unk_KeyMap6InsertEji.h"
#include "proto/_ZN10Unk_KeyMap8SetValueEji.h"

//! 0x00391F74 sub_main_00391F74
extern "C" void sub_main_00391F74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 arg0_c12 = arg0;
    s32 arg1_c18 = arg1;
    s32 arg3_c65 = arg3;
    if (_ZN10Unk_KeyMap6InsertEji() != 0) {
        s32 a_32 ;
        a_32 = arg3_c65;
        _ZN10Unk_KeyMap8SetValueEji(arg0_c12, arg1_c18, a_32);
    }
}
