//! DllField:0x000B6558 sub_DllField_000B6558
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _Z17f_DllField_000708C4PvS_(...);
extern "C" undefined4 sub_DllField_00000278(int);
extern "C" int *sub_DllField_00003CC0(int, undefined4 *);
extern "C" int sub_DllField_000051E8(int);
extern "C" undefined8 sub_DllField_000051F0(int);
extern "C" int sub_DllField_000051F8(int, int, int, int);
//! DllField:0x000B6558 sub_DllField_000B6558
extern "C" void sub_DllField_000B6558(u8 *param_1,int param_2)
{
    u8* param_1_c18 = param_1;
    u8* param_1_c97 = param_1_c18;
    u8*param_1_c = param_1_c97;
    s32 h1 = *(int *)(param_1_c + 0x18) + 0x1c;
    undefined4 uVar1;
    int iVar3;
    undefined4 *puVar4;
    int *piVar2;
    int iVar5;
    undefined8 uVar6;
    iVar5 = **(int **)(h1) + 0x129a0;
    _Z17f_DllField_000708C4PvS_(param_1_c,param_1_c + 0x20);
    u8 * param_1_c_t26 = param_1_c;
    puVar4 = *(undefined4 **)(0x28 + param_1_c_t26);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    u8 * h0 = param_1_c + 0x2c;
    *puVar4 = *(undefined4 *)(h0);
    *(undefined1 *)((int)puVar4 + 0x11) = 1;
    *(undefined1 *)((int)puVar4 + 0x13) = 1;
    *(byte *)((int)puVar4 + 0x12) = (byte)param_2;
    uVar1 = sub_DllField_00000278(0xed);
    puVar4[1] = uVar1;
    uVar1 = sub_DllField_00000278(0xee);
    puVar4[2] = uVar1;
    u8 * param_1_c_t14 = param_1_c;
    piVar2 = (int *)sub_DllField_00003CC0(*(undefined4 *)(param_1_c_t14 + 0x1c),puVar4);
    int k41 = 0x20;
    *(int **)(param_1_c + k41) = piVar2;
    (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(param_1_c + 0x1c));
    if ((param_2 != 0) && (iVar3 = sub_DllField_000051E8(iVar5), iVar3 == 0)) {
        uVar6 = sub_DllField_000051F0(*(undefined4 *)(param_1_c + 0x48));
        uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
        sub_DllField_000051F8(iVar5,uVar1,(int)uVar6,uVar1);
    }
    *(undefined1 *)(param_1_c + 0x39) = 5;
    u8 param_2_t75 = param_2;
    *(byte *)(param_1_c + 0x55) = (byte)param_2_t75 ^ 1;
    return;
}

