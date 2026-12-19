//! 0x004D8594 sub_main_004D8594
#include "types.h"
#include "main/Unk_sub_main_004D8594_Arg0.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_003D99FC(s32, u16);
extern "C" s32 sub_main_004D85B4(s32);
extern "C" s32 sub_main_004D8594(Unk_sub_main_004D8594_Arg0 *arg0, s32 arg1) {
    sub_main_003D99FC(arg0->m_c, (u16)arg1); return sub_main_004D85B4(arg0->m_c); 
}
