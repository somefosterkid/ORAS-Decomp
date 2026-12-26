//@flags: O2
//! 0x002FCC0C sub_main_002FCC0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002FCC0C sub_main_002FCC0C
extern "C" void sub_main_002FCC0C(u8 * param_1, s32 arg0, u8 * param_2) {
    int *piVar1;
    int *piVar4;
    {
        u8 *sb0 = param_2 + 0x20;
        piVar4 = *(int **)(sb0 + 0x4);
        for (piVar1 = *(int **)(sb0 + 0x0); piVar1 != piVar4; piVar1 = piVar1 + 2) {
            {
                f32 *at_0 = (f32 *)(*(int *)(param_1 + 0x6c) + *piVar1 * 4);
                *at_0 = *(f32 *)(piVar1 + 1);
            }
        }
    }
    {
        u8 *sb1 = param_1 + 0x30;
        piVar4 = *(int **)(sb1 + 0x4);
        for (piVar1 = *(int **)(sb1 + 0x0); piVar1 != piVar4; piVar1 = piVar1 + 2) {
            {
                f32 *at_0 = (f32 *)(*(int *)(param_1 + 0x80) + *piVar1 * 4);
                *at_0 = *(f32 *)(piVar1 + 1);
            }
        }
    }
    {
        u8 *sb2 = param_1 + 0x10;
        u8 *cur = *(u8 **)(sb2 + 0x0);
        u8 *end = *(u8 **)(sb2 + 0x4);
        s32 i = 1;
        s32 bytes = (s32)(end - cur);
        if (1 < bytes / 0xc + 1) {
            do {
                s32 idx = *(s32 *)cur;
                *(f32 *)(*(int *)(param_1 + 0x90) + idx * 4) = *(f32 *)(cur + 4);
                i = i + 1;
                cur = cur + 0xc;
            } while (i < bytes / 0xc + 1);
        }
    }
    return;
}
