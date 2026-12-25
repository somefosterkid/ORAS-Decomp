//@flags: O2
//! 0x001F99B0 sub_main_001F99B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00164A34(...);
//! 0x001F99B0 sub_main_001F99B0
extern "C" uint * sub_main_001F99B0(uint *param_1,undefined4 *param_2,void *param_3,uint param_4)
{
  int k60 = 0x804f0238;
  uint* param_1_c79 = param_1;
  void* param_3_c36 = param_3;
  uint*param_1_c = param_1_c79;
  uint uVar1;
  
  *param_1_c = param_4 >> 3;
  param_1_c[1] = k60;
  *(uint * *)param_2 = param_1_c + 2;
  param_1_c[2] = 0;
  uVar1 = sub_main_00164A34(param_3_c36);
  param_1_c[3] = uVar1 >> 3;
  uVar1 = sub_main_00164A34(param_1_c + 6);
  param_1_c[4] = uVar1 >> 3;
  param_1_c[5] = 1;
  return param_1_c + 6;
}

