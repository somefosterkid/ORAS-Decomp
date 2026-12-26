//@flags: fpreg
//! 0x003D05E4 _ZN17Unk_main_003D05E45SetupEhiiif
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(u32 a, u8 b, u32 c);
extern "C" undefined4 sub_main_003AA200(undefined4 param_1,int param_2);
extern "C" void _ZN17Unk_main_003D05E45SetupEhiiif(u8 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)
{
    undefined4 uVar1;
    u8 * param_1_l = param_1;
    undefined4 h2 = param_3;
    u8 * h8 = param_1_l;
    if (*(char *)(h8 + 0x24) == '\0') {
        uVar1 = sub_main_003AA200(8,h2);
        *(undefined4 *)(h8 + 0x20) = uVar1;
        *(undefined1 *)(h8 + 0x24) = 1;
    } else {
        s32 h5 = 0;
        s32 h9 = 0;
        sub_main_0011F074((u8)h5, h9, h9);
    }
    undefined4 * h0 = (undefined4 *)(param_1_l + 0x2c);
    u8 * h6 = param_1_l;
    uVar1 = *(undefined4 *)(param_1_l + 0x20);
    undefined1 * h3 = (undefined1 *)(h6 + 0x1c);
    *h0 = param_4;
    u8 * h4 = param_1_l + 0x38;
    *(undefined1 *)(param_1_l + 0x49) = 1;
    u8 * h10 = param_1_l;
    u8 * * h11 = (u8 * *)(h10 + 0x34);
    u8 * h1 = h10;
    *(undefined4 *)(h1 + 0x30) = param_5;
    *h3 = param_2;
    undefined4 h7 = uVar1;
    *(undefined4 *)(h4) = h7;
    *h11 = h10;
    return;
}

