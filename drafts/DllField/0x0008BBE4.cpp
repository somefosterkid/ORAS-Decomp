//@flags: fpreg
//! DllField:0x0008BBE4 sub_DllField_0008BBE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllField:0x0008BBE4 sub_DllField_0008BBE4
extern "C" uint sub_DllField_0008BBE4(u8 *param_1,float *param_2)
{
  u8* param_1_c97 = param_1;
  return (int)(param_2[2] / *(float *)(param_1_c97 + 0xc)) & 0xffU |
         ((int)(*param_2 / *(float *)(param_1_c97 + 0xc)) & 0xffU) << 8;
}

