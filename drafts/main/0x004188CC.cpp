//@flags: fpregO2
//! 0x004188CC sub_main_004188CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DF8B0[];
extern "C" undefined4 sub_main_002CD48C(...);
extern "C" undefined4 sub_main_002CD6B8(...);
extern "C" undefined4 * sub_main_0040B000(...);
//! 0x004188CC sub_main_004188CC
extern "C" undefined4 * sub_main_004188CC(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
    int k4 = 0x400;
    undefined4*param_1_c = param_1;
    int k1 = 0x78;
    undefined4 uVar1;
    int kHeldF0 = 0xF0;
    ((undefined4 * *)param_1_c)[1] = param_1_c + 2;
    undefined4 *puVar2;
    *param_1_c = ((int)data_005DF8B0);
    undefined4 uVar3;
    *(undefined1 *)(param_1_c + 3) = 0;
    param_1_c[6] = 0;
    undefined4 param_2_t12 = param_2;
    param_1_c[7] = param_2_t12;
    param_1_c[8] = param_3;
    param_1_c[9] = 0xa0;
    param_1_c[10] = k1;
    param_1_c[0xb] = k4;
    param_1_c[0xc] = 0x300;
    int const &c0 = 0;
    { s32 w0 = (s32) (c0); s32 w1 = (s32) (0); s32 w2 = (s32) (0x140); s32 w3 = (s32) (kHeldF0); s32 w4 = (s32) (0); s32 w5 = (s32) (2); param_1_c[0xd] = w0; param_1_c[0xe] = w1; param_1_c[0xf] = w2; param_1_c[0x10] = w3; param_1_c[0x11] = w4; param_1_c[0x12] = w5; }
    param_1_c[0x13] = 2;
    *(undefined1 *)(param_1_c + 0x14) = 1;
    *(undefined1 *)((int)param_1_c + 0x51) = 1;
    *(undefined1 *)((int)param_1_c + 0x52) = 1;
    param_1_c[0x15] = 0;
    param_1_c[0x16] = 0;
    param_1_c[0x17] = 0;
    param_1_c[0x18] = 0;
    *(undefined1 *)(param_1_c + 0x19) = 9;
    param_1_c[0x1a] = 0;
    uVar1 = sub_main_002CD6B8();
    puVar2 = (undefined4 *)sub_main_0040B000();
    undefined4 uVar1_t77 = uVar1;
    uVar3 = (*(code *)**(undefined4 **)*puVar2)((undefined4 *)*puVar2,uVar1_t77,0x20);
    undefined4 uVar3_t71 = uVar3;
    param_1_c[6] = uVar3_t71;
    sub_main_002CD48C(param_1_c + 2,uVar3,uVar1);
    return param_1_c;
}

