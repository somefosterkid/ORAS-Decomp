//@flags: O2
//! 0x004FBDEC sub_main_004FBDEC
#include "types.h"
#include "main/Unk_main_001F109C.h"
#include "main/sub_main_00303F80.h"
#include "main/sub_main_00468D44.h"

extern "C" Unk_main_Obj_00468D44 data_00634224;
extern s32 sub_main_00100000;
extern s32 sub_main_00468DB4;

extern "C" void sub_main_004FBDEC(void) {
    {
        s32 w0 = -1;
        s32 w1 = -1;
        data_005F66A0.m_10 = w0;
        data_005F66A0.m_14 = w1;
    }
    u64 *cleared = &data_005F66B8;
    *cleared = 0;
    sub_main_00303F80(sub_main_00468D44(&data_00634224), &sub_main_00468DB4, &sub_main_00100000);
}
