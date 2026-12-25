//! 0x003356B0 sub_main_003356B0
#include "types.h"
#include "proto/sub_main_001242E0.h"
#include "main/sub_main_003356B0.h"
extern "C" s32 sub_main_003356B0(Unk_sub_003356CC_Arg0 *arg0) {
    if (sub_main_001242E0(arg0->m_c) != 0) {
        return 0;
    }
    return 1;
}
