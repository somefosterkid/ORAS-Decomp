//! 0x00329BD0 sub_main_00329BD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00329BD0 sub_main_00329BD0
extern "C" void sub_main_00329BD0(u8 *param_1,int param_2,undefined4 *param_3)
{
    u8* param_1_c60 = param_1;
    undefined4* puVar1;
    u8* param_1_c61 = param_1_c60;
    undefined4 uVar2;
    uVar2 = param_3[1];
    s8 param_2_t38 = param_2;
    u8 param_2_t38_t11 = param_2_t38;
    puVar1 = (undefined4 *)(*(int *)(param_1_c61 + 4) + 0x20 * param_2_t38_t11);
    *puVar1 = *param_3;
    puVar1[1] = uVar2;
    uVar2 = param_3[3];
    int param_2_in = param_2;
    puVar1 = (undefined4 *)(*(int *)(param_1_c61 + 4) + param_2_in * 0x20 + 8);
    *puVar1 = param_3[2];
    undefined4 uVar2_t74 = uVar2;
    undefined4 uVar2_t74_t50 = uVar2_t74;
    undefined4 uVar2_t74_t50_t64 = uVar2_t74_t50;
    undefined4 uVar2_t74_t93 = uVar2_t74_t50_t64;
    puVar1[1] = uVar2_t74_t93;
    uVar2 = param_3[5];
    int param_2_t0 = param_2;
    undefined4 * param_3_in = param_3;
    puVar1 = (undefined4 *)(param_2_t0 * 0x20 + 0x10 + *(int *)(param_1_c61 + 4));
    *puVar1 = param_3_in[4];
    undefined4 uVar2_t99 = uVar2;
    puVar1[1] = uVar2_t99;
    puVar1 = (undefined4 *)(*(int *)(param_1_c61 + 4) + param_2 * 0x20 + 0x18);
    uVar2 = param_3_in[7];
    *puVar1 = param_3_in[6];
    puVar1[1] = uVar2;
    return;
}

