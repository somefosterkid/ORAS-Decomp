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
    s32 h10;
    u8 *param_2_s = param_2;
    u8 buf[12];
    u8 * h1 = param_2_s;
    u8 * h17 = param_2;
    if (1 < param_3) {
        uint i;
        if (10 < param_3) {
            param_3 = 10;
        }
        s32 h0 = 0;
        i = h0;
        do {
            s8 h13 = h17[i];
            u32 h8 = 0x14 + ((uint) h13);
            s8 h9 = h17[i];
            u32 h14 = 10 + ((uint) h9);
            u8 h5 = h17[i];
            uint h11 = (uint) h5;
            uint h12 = i;
            u32 h15 = h14;
            if ((h11) < 10 && (data_00007B2A[h8] != 0 || data_00007B2A[h15] != 0)) {
                buf[h12] = 1;
            } else {
                buf[i] = 0;
            }
            h10 = i + 1;
            i = h10;
        } while (i < param_3);
        i = 0;
        while (i < param_3) {
            u8 orig = buf[i];
            u8 idx = (u8)i;
            u8 cur = orig;
            uint j;
            s32 h4 = i + 1;
            for (j = h4; j < param_3; j++) {
                if (((u8) buf[j]) > cur) {
                    uint h7 = j;
                    cur = ((u8) buf[h7]);
                    idx = (u8)h7;
                }
            }
            if (i != idx) {
                u32 t;
                u8 h2 = idx;
                u8 h3 = h2;
                buf[i] = buf[h3];
                buf[h2] = orig;
                t = h17[i];
                u8 * h6 = h1;
                u8 h16 = param_2_s[h2];
                param_2_s[i] = h16;
                h6[h2] = (s8)t;
            }
            i = i + 1;
        }
    }
}
