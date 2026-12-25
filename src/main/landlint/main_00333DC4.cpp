//! 0x00333DC4 sub_main_00333DC4
#include "types.h"
#include "proto/sub_main_001242E0.h"
#include "main/Unk_main_001242E0_Owner.h"
extern "C" s32 sub_main_00333DC4(Unk_main_001242E0_Owner *arg0) {
    if (sub_main_001242E0(arg0->m_c) != 0) {
        return 0;
    }
    return 1;
}
