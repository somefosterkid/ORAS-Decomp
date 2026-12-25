//! 0x00333DC4 sub_main_00333DC4
#include "types.h"
#include "proto/sub_main_001242E0.h"
#include "main/sub_main_00333DC4.h"
extern "C" s32 sub_main_00333DC4(Unk_sub_00333DE0_Arg0 *arg0) {
    if (sub_main_001242E0(arg0->m_c) != 0) {
        return 0;
    }
    return 1;
}
