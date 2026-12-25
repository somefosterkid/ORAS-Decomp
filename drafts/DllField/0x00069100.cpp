//@flags: fpreg
//! DllField:0x00069100 sub_DllField_00069100
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000003D0(int, int);
extern "C" int sub_DllField_00001300(int, int);
extern "C" void sub_DllField_00069DD8(int, int, int, int, int, int, int);
extern int data_000FA008;
extern int data_000FA030;
extern int data_000FA01C;
extern "C" void sub_DllField_00069100(u8 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5, undefined8 param_6,undefined1 param_7)
{
    undefined4 param_5_c = param_5;
    undefined4 param_2_l = param_2;
    int param_4_l = param_4;
    int param_3_c = param_3;
    undefined4 uVar1;
    int iVar2;
    int arg2_0 = *(undefined4 *)(param_1 + 4);
    uVar1 = sub_DllField_000003D0 (arg2_0,*(undefined4 *)(((int)&data_000FA008) + param_3_c * 4));
    undefined4 arg1_3 = param_5_c;
    sub_DllField_00069DD8 (*(undefined4 *)(param_1 + 8),param_3_c * 2 + 2,uVar1,arg1_3,(int)param_6, (int)((ulonglong)param_6 >> 0x20),0);
    {
        byte *at_0 = (byte *)(param_1 + 0x10);
        *at_0 = (char)param_3_c;
    }
    iVar2 = ((int)&data_000FA030);
    {
        char *at_1 = (char *)(param_1 + 0x11);
        *at_1 = (char)param_4_l;
    }
    {
        undefined4 *at_1 = (undefined4 *)(param_1 + 0xc);
        *at_1 = param_2_l;
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    iVar2 = *(int *)(iVar2 + param_3_c * 4);
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    *(int *)(param_1 + 0x2c) = iVar2 + param_4_l * 0x12;
    iVar2 = ((int)&data_000FA01C);
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x13) = param_7;
    {
        undefined1 *at_7 = (undefined1 *)(param_1 + 0x12);
        *at_7 = 1;
    }
    iVar2 = sub_DllField_00001300(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar2 + param_3_c * 4));
    *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
    return;
}

