//! 0x0034D2A0 sub_main_0034D2A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0034D2A0 sub_main_0034D2A0
extern "C" void sub_main_0034D2A0(int param_3, uint param_2, int param_1) {
    u8 param_3_c2 = param_3;
    u32 h0 = 1 << (param_2 & 0x1f);
    int param_3_c ;
    u32 h1 = param_2 >> 5;
    u8 h7 = param_3_c2;
    param_3_c = h7;
    uint uVar2;
    uint uVar1;
    u32 h3 = param_1 + (h1) * 4;
    u16 h4 = (u16)param_3_c;
    u32 h2 = param_1 + (param_2 >> 5) * 4 + 0x18;
    uVar2 = *(uint *)(h3 + 0x18);
    bool h8 = !(h4 == 0);
    uVar1 = h0;
    if (h8) {
        uint h5 = uVar1;
        uVar2 = uVar2 | h5;
        uint * h6 = (uint *)(h2);
        *h6 = uVar2;
    } else {
        uVar2 = uVar2 & ~uVar1;
        *(uint *)(h2) = uVar2;
    }
    return;
}

