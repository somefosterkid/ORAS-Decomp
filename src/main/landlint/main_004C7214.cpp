//! 0x004C7214 sub_main_004C7214
#include "types.h"
#include "main/Unk_sub_main_004C7214_Arg0.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_004C7224(s32 a, u8 *b);
extern "C" s32 sub_main_004C7214(Unk_sub_main_004C7214_Arg0 *arg0) {
    return sub_main_004C7224(arg0->m_30, &arg0->m_1e0); 
}
