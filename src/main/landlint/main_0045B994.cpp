//! 0x0045B994 sub_main_0045B994
#include "types.h"
#include "main/Unk_main_0045B994.h"
#include "proto/sub_00126174.h"

extern "C" void *sub_main_0045B994(Unk_main_0045B994 *arg0, u32 arg1) {
    if (arg1 >= 2U) {
        sub_00126174(0, 0, 0);
    }
    if (arg0->m_4BC[arg1] != 0) {
        return arg0->m_04[(s16)arg1];
    }
    return 0;
}
