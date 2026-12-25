//@flags: fpreg
//! 0x00346310 sub_main_00346310
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" u8 * sub_main_00407EC8(const void *);
extern "C" void sub_main_0033DD4C(u8 *, s32, s32, s32);
extern "C" s32 sub_main_004C4DE0(u8 *, s32);
extern "C" void sub_main_00365720(s32, s32, s32, s32, s32);
extern s32 data_0058C0BC[];
extern "C" void sub_main_00346310(u8 *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x18) != 0) {
        s32 temp = sub_main_004C4DE0(M2C_FIELD(arg0, u8 **, 8), M2C_FIELD(arg0, s32 *, 0xC));
        { { u8 * *g_8 = &M2C_FIELD(arg0, u8 **, 8); s32 ha = M2C_FIELD(sub_main_00407EC8((*g_8)), s32 *, 4); sub_main_00365720(ha, temp, data_0058C0BC[arg1], M2C_FIELD(arg0, s32 *, 0x14), arg2); }
}
    } else {
        sub_main_0033DD4C(M2C_FIELD(arg0, u8 **, 8), M2C_FIELD(arg0, s32 *, 0xC), data_0058C0BC[arg1], arg2);
    }
}
