//@flags: O2
//! DllPssIconSelect:0x00002504 sub_DllPssIconSelect_00002504
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssIconSelect_000003C8(int, int, int, int);
extern "C" int sub_DllPssIconSelect_000004D0(u8 *, int, u8 *);
extern u32 data_DllPssIconSelect_00004210[][4];
//! DllPssIconSelect:0x00002504 sub_DllPssIconSelect_00002504
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_DllPssIconSelect_00002504(u8 *param_1) {
    int *node = *(int **)(param_1 + 0xcdc);
    int *end = (int *)(param_1 + 0xcdc);
    if (node != end) {
        do {
            s32 h1 = 8;
            u8 * h0 = (u8 *)node;
            if (*(int *)(param_1 + 4) != 0) {
                if (M2C_FIELD(node, u8 *, -5) == 0) {
                    u8 *elem = (u8 *)node - 0x18;
                    s32 idx = *(s32 *)(elem + 0xc);
                    u32 *e = data_DllPssIconSelect_00004210[idx];
                    sub_DllPssIconSelect_000003C8((s8)*(int *)(param_1 + 4), *(int *)(param_1 + 0x18), (int)e[0], 0);
                    sub_DllPssIconSelect_000003C8(*(int *)(param_1 + 4), *(int *)(param_1 + 0x18), (int)e[2], 0);
                    sub_DllPssIconSelect_000003C8(*(int *)(param_1 + 4), *(int *)(param_1 + 0x18), (int)e[1], 0);
                    *(u8 *)(param_1 + idx + 0xca9) = 0;
                }
            }
            *(h0 - 6) = 0;
            *(h0 - 5) = 0;
            *(h0 - 4) = 0;
            *(u16 *)(h0 - h1) = h1;
            node = (int *)*node;
        } while (node != end);
    }
    u8 *val = param_1 + 0xcd8;
    sub_DllPssIconSelect_000004D0(val, *(int *)(param_1 + 0xcdc), param_1 + 0xcdc);
    return;
}
