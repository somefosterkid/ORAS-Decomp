//! DllPssIconSelect:0x00001CF4 sub_DllPssIconSelect_00001CF4
#include "types.h"
#define M2C_FIELD(expr, type, offset) (*(type)((u8 *)(expr) + (offset)))
extern "C" s32 sub_DllPssIconSelect_00000398(void);
extern "C" s32 sub_DllPssIconSelect_000003A0(u8 *);
extern "C" u8 *sub_DllPssIconSelect_00001D80(u8 *, int, int, int);
extern "C" s32 sub_DllPssIconSelect_00002964(s32, s32);
extern "C" u8 *sub_DllPssIconSelect_00001CF4(u8 *arg0) {
    sub_DllPssIconSelect_00000398();
    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
            sub_DllPssIconSelect_00002964(M2C_FIELD(arg0, s32 *, 0x7C), sub_DllPssIconSelect_000003A0(arg0));
        }
        if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
            return sub_DllPssIconSelect_00001D80(arg0, 2, 0x23, 0x72);
        }
    }
    sub_DllPssIconSelect_00001D80(arg0, 0, 0x1D, 0x72);
    return sub_DllPssIconSelect_00001D80(arg0, 1, 0x1F, 0x74);
}
