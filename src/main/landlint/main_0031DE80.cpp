//@flags: O2
//! 0x0031DE80 sub_main_0031DE80
#include "types.h"
#include "main/Unk_main_g6t5032.h"
extern "C" void sub_main_0031DE80(Unk_U16Array_0031DE80 *arg0, u16 *arg1, s32 arg2) {
    s32 var_r2 = arg2;
    arg0->m_0 = arg1;
    arg0->m_4 = var_r2;
    s32 var_r1;
    if (var_r2 != 0) {
        var_r1 = 0;
        do {
            var_r2 -= 1;
            u16 *temp_r3 = arg0->m_0 + var_r1;
            var_r1 += 1;
            *temp_r3 = 0xFFFF;
        } while (var_r2 != 0);
    }
}
