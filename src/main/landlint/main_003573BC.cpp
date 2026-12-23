//! 0x003573BC sub_main_003573BC
#include "types.h"
#include "main/Unk_sub_main_003573BC_Arg0.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_00450910(s32, s32, s32, s32);
extern "C" s32 sub_main_004D3094(const void *);
extern "C" u8 *sub_main_003573F8(u8 *, s32, s32);
extern "C" u8 *sub_main_003573BC(Unk_sub_main_003573BC_Arg0 *arg0, const void *arg1) {
    sub_main_00450910(arg0->m_30, 0, sub_main_004D3094(arg1), 1);
    return sub_main_003573F8((u8 *)arg0, 0x2A4, 0x1D);
}
