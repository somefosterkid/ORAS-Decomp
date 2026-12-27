//! DllBattle:0x0002AB7C sub_DllBattle_0002AB7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000430(undefined4 *, undefined4 *, int);
extern "C" void sub_DllBattle_00063FB4(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_DllBattle_000D3AFC(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_DllBattle_0002AB7C(u8 *param_1,u8 *param_2)
{
    u8 * param_1_in = param_1;
    u8 * param_2_in = param_2;
    
    
    
    undefined4 uVar1 = *(undefined4 *)(param_2_in + 0xf8);
    undefined4 uVar2 = *(undefined4 *)(param_2_in + 0xfc);
    undefined4 uVar3 = *(undefined4 *)(param_2_in + 0x100);
    undefined4 * val_2 = (undefined4 *)(param_2_in + 0x104);
    *(undefined4 *)(param_1_in + 0xf4) = *(undefined4 *)(param_2_in + 0xf4);
    *(undefined4 *)(param_1_in + 0xf8) = uVar1;
    *(undefined4 *)(param_1_in + 0xfc) = uVar2;
    *(undefined4 *)(param_1_in + 0x100) = uVar3;
    undefined4 * val = (undefined4 *)(param_1_in + 0x104);
    sub_DllBattle_000D3AFC(val,val_2);
    u8 * h0 = param_1_in + 0x152;
    *(undefined2 *)(param_1_in + 0x14e) = *(undefined2 *)(param_2_in + 0x14e);
    *(undefined2 *)(param_1_in + 0x150) = *(undefined2 *)(param_2_in + 0x150);
    *(undefined1 *)(h0) = *(undefined1 *)(param_2_in + 0x152);
    *(undefined1 *)(param_1_in + 0x153) = *(undefined1 *)(param_2_in + 0x153);
    *(undefined1 *)(param_1_in + 0x154) = *(undefined1 *)(param_2_in + 0x154);
    *(undefined1 *)(param_1_in + 0x155) = *(undefined1 *)(param_2_in + 0x155);
    *(undefined1 *)(param_1_in + 0x156) = *(undefined1 *)(param_2_in + 0x156);
    *(undefined1 *)(param_1_in + 0x157) = *(undefined1 *)(param_2_in + 0x157);
    *(undefined2 *)(param_1_in + 0x158) = *(undefined2 *)(param_2_in + 0x158);
    *(undefined2 *)(param_1_in + 0x15a) = *(undefined2 *)(param_2_in + 0x15a);
    *(undefined2 *)(param_1_in + 0x15c) = *(undefined2 *)(param_2_in + 0x15c);
    *(undefined1 *)(param_1_in + 0x15e) = *(undefined1 *)(param_2_in + 0x15e);
    *(undefined2 *)(param_1_in + 0x160) = *(undefined2 *)(param_2_in + 0x160);
    *(undefined2 *)(param_1_in + 0x162) = *(undefined2 *)(param_2_in + 0x162);
    *(undefined2 *)(param_1_in + 0x164) = *(undefined2 *)(param_2_in + 0x164);
    *(undefined1 *)(param_1_in + 0x205) = *(undefined1 *)(param_2_in + 0x205);
    *(undefined1 *)(param_1_in + 0x206) = *(undefined1 *)(param_2_in + 0x206);
    u8 * dst200 = param_1_in + 0x200;
    u8 * src200 = param_2_in + 0x200;
    *(undefined2 *)(dst200 + 8) = *(undefined2 *)(src200 + 8);
    *(undefined2 *)(dst200 + 0xa) = *(undefined2 *)(src200 + 0xa);
    *(undefined1 *)(param_1_in + 0x20c) = *(undefined1 *)(param_2_in + 0x20c);
    sub_DllBattle_00000430((undefined4 *)(param_1_in + 0x116),(undefined4 *)(param_2_in + 0x116),0x38);
    undefined1 h1 = *(undefined1 *)(param_2_in + 0x16b);
    *(undefined2 *)(param_1_in + 0x166) = *(undefined2 *)(param_2_in + 0x166);
    *(undefined1 *)(param_1_in + 0x168) = *(undefined1 *)(param_2_in + 0x168);
    *(undefined2 *)(param_1_in + 0x169) = *(undefined2 *)(param_2_in + 0x169);
    *(undefined1 *)(param_1_in + 0x16b) = h1;
    { undefined4 * ld0 = (undefined4 *)(param_1_in + 0x16d); undefined4 * ld1 = (undefined4 *)(param_2_in + 0x16d); sub_DllBattle_00063FB4(ld0,ld1);
     }sub_DllBattle_00000430((undefined4 *)(param_1_in + 0x172),(undefined4 *)(param_2_in + 0x172),0x90);
    *(undefined2 *)(dst200 + 2) = *(undefined2 *)(src200 + 2);
    *(undefined1 *)(dst200 + 4) = *(undefined1 *)(src200 + 4);
    return;
}

