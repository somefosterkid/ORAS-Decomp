//! 0x0046A13C sub_main_0046A13C
#include "types.h"
#include "main/Unk_main_struct_0046A13C.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
struct Unk_main_struct_0046A13C_10;
extern "C" s32 sub_main_004EDCD8(Unk_main_struct_0046A13C_10 *);
extern "C" u8 *sub_main_0046A160(u8 *, s32, s32);
extern "C" u8 *sub_main_0046A13C(Unk_main_struct_0046A13C *arg0) {
    s32 r = sub_main_004EDCD8(arg0->m_10);
    return sub_main_0046A160((u8 *)arg0, 0, r - 1);
}
