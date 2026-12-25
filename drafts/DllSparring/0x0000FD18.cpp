//@flags: fpreg
//! DllSparring:0x0000FD18 sub_DllSparring_0000FD18
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllSparring:0x0000FD18 sub_DllSparring_0000FD18
extern "C" void sub_DllSparring_0000FD18(u8 *param_1, undefined4 param_2, int *param_3)
{
    int* param_3_c32;
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    iVar1 = *(int *)(param_1 + 0x20);
    param_3_c32 = param_3;
    iVar3 = *param_3_c32;
    int * param_3_c32_in = param_3_c32;
    int iVar3_in = iVar3;
    iVar2 = iVar1 + iVar3_in * 0x6d * 4 + param_3_c32_in[1] * 7 * 4;
    *(u8 *)(iVar2 + 0x144) = *(u8 *)(param_3_c32_in + 2);
    *(undefined4 *)(0x140 + iVar2) = 1;
    u32 *dst = (u32 *)&*(int *)(iVar2 + 0x148);
    CopyBlockTo<u32, 4>(dst, (const u32 *)&param_3_c32_in[3]);
    int iVar2_t58 = iVar2;
    *(undefined1 *)(iVar2_t58 + 0x158) = 1;
    *(undefined1 *)(iVar3 + iVar1 + 0x6e0) = 1;
    return;
}

