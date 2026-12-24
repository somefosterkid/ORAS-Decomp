//! 0x0046AC04 sub_main_0046AC04
#include "types.h"
#include "gdata/main/glob_Unk_data_00589C98.h"
#include "main/sub_main_0046A83C.h"
#include "main/sub_main_0046ACF8.h"

//! 0x0046AC04 sub_main_0046AC04
extern "C" void sub_main_0046AC04(u8 *arg0, s8 arg1, s8 arg2) {
    Unk_data_00589C98 &d = data_00589C98;
    if (arg1 == 0x12 && arg2 == 0x12) {
        sub_main_0046ACF8(arg0, d.m_24[0], d.m_24[1]);
        return;
    }
    arg0[0x10B0] = arg1;
    arg0[0x10B1] = arg2;
    sub_main_0046A83C(arg0, d.m_24[0], d.m_24[1]);
}
