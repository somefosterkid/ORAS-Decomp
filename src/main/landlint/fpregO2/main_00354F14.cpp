//@flags: fpregO2
//! 0x00354F14 sub_main_00354F14
#include "types.h"
#include "main/Unk_sub_main_00354F14_Arg0.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "Unk_MainState.h"
extern "C" s32 sub_main_00354F14(Unk_sub_main_00354F14_Arg0 *arg0, u32 arg1) {
    if (arg0->m_8 <= arg1) sub_00126174(0, 0, 0);
    return arg0->m_4[arg1];
}
