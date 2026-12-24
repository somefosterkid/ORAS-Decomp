//! 0x004E8FF0 sub_main_004E8FF0
#include "types.h"
#include "main/Unk_sub_main_004E8F88_Arg0_Arr.h"
extern "C" s32 sub_main_004E8FF0(Unk_sub_main_004E8F88_Arg0_Arr *arg0) {
    s32 count = 0;
    for (u32 i = 0; i < 10; i++) {
        if (arg0->m_51dc[i].m_0 != 0) {
            count++;
        }
    }
    return count;
}
