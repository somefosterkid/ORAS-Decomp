//@flags: fpregO2
//! 0x004EA578 sub_main_004EA578
#include "types.h"
#include "proto/sub_main_004EA32C.h"

extern "C" s32 sub_main_004EA578(Unk_IdLists *arg0, s32 arg1, s32 arg2) {
    u32 sp0;
    Unk_IdEntry *temp_r0;

    temp_r0 = sub_main_004EA32C(arg0, arg1, &sp0);
    if ((temp_r0 != 0) && ((temp_r0->m_id != arg1) || ((u32) (temp_r0->m_2 + arg2) < 0x3E8U))) {
        return 1;
    }
    return 0;
}
