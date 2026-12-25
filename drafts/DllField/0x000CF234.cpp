//@flags: fpreg
//! DllField:0x000CF234 sub_DllField_000CF234
// fuzzy twin of DllField:0x000CF1C0 sub_DllField_000CF1C0 (tools/g6/fuzzytwin.py, similarity 0.500)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00004F60(...);
extern "C" void sub_DllField_0006A1D8(...);
extern "C" void sub_DllField_000CF234(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8, undefined4 param_9,undefined4 param_10)
{
    undefined4 param_9_c = param_9;
    undefined4 param_10_c = param_10;
    undefined1 auStack_30[24];
    int iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 != 0) {
        undefined4 a_20 = param_4;
        {
            undefined4 ld0 = *(undefined4 *)(*(undefined4 *)(iVar1 + 4) + 4);
            sub_DllField_00004F60 (*(undefined4 *)(iVar1 + 0x110),param_2,auStack_30,param_6,param_8,param_9_c,param_10_c,ld0);
        }
        sub_DllField_0006A1D8(iVar1,auStack_30,param_3,a_20,param_5,param_7);
    }
    return;
}