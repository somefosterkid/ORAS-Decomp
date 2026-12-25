//@flags: O2
//! DllBattle:0x000064E4 sub_DllBattle_000064E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00007B2A[];

extern "C" void sub_DllBattle_000064E4(undefined4 param_1, u8 *param_2, uint param_3) {
    u8 *param_2_s = param_2;
    u8 buf[12];
    if (1 < param_3) {
        uint i;
        if (10 < param_3) {
            param_3 = 10;
        }
        i = 0;
        do {
            if (((uint) param_2[i]) < 10 && (data_00007B2A[0x14 + ((uint) param_2[i])] != 0 || data_00007B2A[10 + ((uint) param_2[i])] != 0)) {
                buf[i] = 1;
            } else {
                buf[i] = 0;
            }
            i = i + 1;
        } while (i < param_3);
        i = 0;
        while (i < param_3) {
            u8 orig = buf[i];
            u8 idx = (u8)i;
            u8 cur = orig;
            uint j;
            for (j = i + 1; j < param_3; j++) {
                if (((u8) buf[j]) > cur) {
                    idx = (u8)j;
                    cur = ((u8) buf[j]);
                }
            }
            if (idx != i) {
                u8 t;
                buf[i] = buf[idx];
                buf[idx] = orig;
                t = param_2[i];
                param_2_s[i] = param_2_s[idx];
                param_2_s[idx] = t;
            }
            i = i + 1;
        }
    }
}
