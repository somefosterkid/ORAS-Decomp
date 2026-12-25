//@flags: O2
//! DllBattle:0x000A5C4C sub_DllBattle_000A5C4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000430(...);
//! DllBattle:0x000A5C4C sub_DllBattle_000A5C4C
static inline void TwinHeld(byte * param_4, int kHeld)
{
  *param_4 = kHeld;
}

extern "C" int * sub_DllBattle_000A5C4C(int *param_1,uint param_2,undefined1 *param_3,byte *param_4) {
    u32 *param_1_t = (u32 *)param_1;
    u32 param_2_t = (u32)param_2;
    uint *puVar5;
    uint i;
    u32 *rec = param_1_t + param_2_t * 16 + 6;
    int *res = 0;
    if ((param_1[1] & 0x80000000U) != 0) {
        param_1[param_2 * 0x10 + 6] = 10;
        *param_3 = 1;
        *param_4 = 0;
        return param_1 + param_2 * 0x10 + 6;
    }
    puVar5 = (uint *)(param_1 + param_2 + 2);
    if (*puVar5 < (param_1[1] & 0x7fffffffU)) {
        do {
            u32 bVar1 = *(byte *)(*param_1 + *puVar5);
            u32 cnt = bVar1 & 0xf;
            *param_4 = bVar1 >> 7;
            uint next = *puVar5 + 1;
            *puVar5 = next;
            u32 type = (bVar1 & 0x7f) >> 4;
            if ((param_1[1] & 0x7fffffffU) < next) {
                break;
            }
            if (type == 1) {
                res = (int *)0x0;
                if (cnt == 0 || cnt > 4) {
                    break;
                }
                for (i = 0; (u8)i < cnt; i++) {
                    uint cur = *puVar5;
                    u32 d = *(byte *)(*param_1 + cur);
                    uint nx = cur + 1;
                    *puVar5 = nx;
                    uint n = d & 0x1f;
                    u32 tag = d >> 5;
                    if ((param_1[1] & 0x7fffffffU) <= nx) {
                        break;
                    }
                    if (tag == param_2) {
                        sub_DllBattle_00000430(param_1 + param_2 * 0x10 + 6, *param_1 + nx, n << 2);
                        res = param_1 + param_2 * 0x10 + 6;
                        u32 m = (u8)n;
                        *puVar5 = *puVar5 + m * 4;
                        *param_3 = m;
                    } else {
                        *puVar5 = nx + n * 4;
                    }
                }
                if (res != (int *)0x0) {
                    return res;
                }
            } else {
                if (type == 3) {
                    param_1[param_2 * 0x10 + 6] = 9;
                    *param_3 = 1;
                    *param_4 = 0;
                    return param_1 + param_2 * 0x10 + 6;
                }
                if (type != 2) {
                    break;
                }
            }
        } while (*puVar5 < (param_1[1] & 0x7fffffffU));
    }
    param_1[1] = param_1[1] | 0x80000000;
    param_1[param_2 * 0x10 + 6] = 10;
    *param_3 = 1;
    TwinHeld(param_4, 0);
    return param_1 + param_2 * 0x10 + 6;
}
