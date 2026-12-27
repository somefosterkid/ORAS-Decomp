//! DllField:0x00085860 sub_DllField_00085860
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00004400(u8 *, int, int, f32 *);
extern "C" int sub_DllField_00004408(u8 *, int, int, f32 *);
extern "C" void sub_DllField_00085860(u8 *param_1,int param_2,int param_3,int param_4)
{
    f32 buf[4];
    if (*(int *)(param_1 + 0x210) == 0) {
        int idx = param_2 + param_3 * 0x28;
        int iVar2 = (int)((ulonglong)((longlong)0x51EB851FU * (longlong)idx) >> 0x20);
        int iVar5 = (iVar2 >> 6) - (iVar2 >> 0x1f);
        int rem = idx + iVar5 * -200;
        u8 * param_1_in = param_1;
        int col = (rem / 4) + 1;
        int i = 0;
        do {
            u8 *slot = param_1_in + i * 0x20 + iVar5 * 4;
            int iVar3 = *(int *)(slot + 0x1c0);
            if (iVar3 != -1) {
                if (iVar5 < 8 && iVar3 < *(int *)(param_1_in + 0x17c) && !(0x58 < col + 0x1f)) {
                    sub_DllField_00004400(param_1_in, iVar3, col + 0x1f, buf);
                    buf[rem % 4] = (param_4 != 0) ? 1.0f : 0.0f;
                    sub_DllField_00004408(param_1_in, *(int *)(slot + 0x1c0), col + 0x1f, buf);
                } else {
                    sub_DllField_00000330(0, 0, 0);
                }
                i = i + 1;
            } else {
                i = i + 1;
            }
        } while (i < 2);
    }
}
