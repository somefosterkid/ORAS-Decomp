//! DllTitle:0x0001B784 sub_DllTitle_0001B784
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_0001B784_temp_r0_C_0.h"
#include "DllTitle/Unk_sub_DllTitle_0001B784_temp_r0_C.h"
#include "DllTitle/Unk_sub_DllTitle_0001B784_temp_r0.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "proto/sub_DllTitle_00010D40.h"
extern "C" void sub_DllTitle_0001B784(void) {
    Unk_sub_DllTitle_0001B784_temp_r0 *temp_r0 = (Unk_sub_DllTitle_0001B784_temp_r0 *)sub_DllTitle_00010D40();
    if (temp_r0 != 0) {
        temp_r0->m_c->m_0->m_4((u8 **)(temp_r0->m_c), (u8 *)temp_r0);
    }
}
