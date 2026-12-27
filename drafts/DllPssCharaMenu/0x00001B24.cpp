//@flags: O1
//! DllPssCharaMenu:0x00001B24 sub_DllPssCharaMenu_00001B24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssCharaMenu_000003E0(...);
#include "DllTownmap/Unk_DllTownmap_vtable_0000F3E0.h"
#include "Unk_main_vtable_005DE89C.h"
//! DllPssCharaMenu:0x00001B24 sub_DllPssCharaMenu_00001B24
extern "C" void sub_DllPssCharaMenu_00001B24(u8 *param_1,undefined4 param_2,int param_3)
{
    s16 uVar1;
    uint auStack_c [2];
    uint uVar1_s;
    if (param_3 == 0) {
        uVar1_s = 0x808080ff;
    } else {
        uVar1 = 0xff;
    }
    undefined4 a_43 = param_2;
    uint uVar1_s_t60 = uVar1_s;
    u32 h1 = uVar1_s_t60 << 0x18 | ((uVar1_s_t60 & 0xffff) >> 8) << 0x10;
    u32 h2 = h1 | ((uVar1_s_t60 & 0xffffff) >> 0x10) << 8;
    u32 h0 = h2 | uVar1_s_t60 >> 0x18;
    auStack_c[0] = h0;
    sub_DllPssCharaMenu_000003E0(*(undefined4 *)(param_1 + 0x5c),0,a_43,auStack_c);
    return;
}

