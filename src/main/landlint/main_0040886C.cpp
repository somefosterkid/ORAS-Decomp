//! 0x0040886C sub_main_0040886C
#include "types.h"
#include "main/Unk_sub_main_0040886C_Arg0.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef u32 u32; typedef u32 u32;
#include "proto/sub_main_004D2A2C.h"
extern "C" void sub_main_0040886C(Unk_sub_main_0040886C_Arg0 *arg0, s32 arg1) {
    for (u8 i = 0; i <= 5; i++) {
        arg0->m_14[i] = sub_main_004D2A2C(arg1, i);
    }
    arg0->m_2c = 1;
}
