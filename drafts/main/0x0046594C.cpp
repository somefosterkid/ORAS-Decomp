//@flags: fpreg
//! 0x0046594C sub_main_0046594C
#include "types.h"
extern "C" void sub_00145334(u8 *dst, u8 *src, int n);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0046594C sub_main_0046594C
extern "C" void sub_main_0046594C(u8 *param_1, int param_2, int param_3, undefined4 *param_4, undefined4 *param_5) {
    undefined4 * param_4_l = param_4;
    u8 * param_1_l = param_1;
    undefined4* param_4_c14 = param_4_l;
    undefined4 uVar1;
    int i;
    int j;
    u8 *e = (param_1_l + param_2 * 0x1f0) + param_3 * 0xf0 + 8;
    uVar1 = (**(code **)*param_4_c14)(param_4_c14, e + 8);
    u8 *e_in1 = e;
    if (param_5 != (undefined4 *)0x0) {
        int k92 = 4;
        uVar1 = *(undefined4 *)(e_in1 + k92);
    }
    if (param_5 != (undefined4 *)0x0) {
        *param_4_l = uVar1;
    }
    e_in1[0] = 0;
    *(undefined4 *)(e_in1 + 4) = 0;
    i = 0;
    do {
        u8 *a = (param_1_l + param_2 * 0x1f0) + i * 0xf0;
        if (a[8] == 0) {
            j = i + 1;
            if (j < 2) {
                do {
                    u8 *b = (param_1_l + param_2 * 0x1f0) + j * 0xf0;
                    if (b[8] != 0) {
                        u8 * val = a + 8;
                        u8 * val_2 = b + 8;
                        sub_00145334(val, val_2, 0xf0);
                        b[8] = 0;
                        *(undefined4 *)(b + 0xc) = 0;
                    }
                    j = j + 1;
                } while (j < 2);
            }
        }
        i = i + 1;
    } while (i < 2);
    return;
}
