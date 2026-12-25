#include <math.h>
//! 0x00177534 sub_main_00177534
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00100B7E(undefined4 param_1);
extern "C" float sub_main_0017E164(uint param_1,uint param_2);
extern "C" float sub_main_00177534(uint param_1,uint param_2)
{
  float fVar1;
  
  if (((-1 < (int)(0x7f800000 - (param_1 & 0x7fffffff))) &&
      (-1 < (int)(0x7f800000 - (param_2 & 0x7fffffff)))) &&
     (((param_1 & 0x7fffffff) == 0x7f800000 || ((param_2 & 0x7fffffff) == 0)))) {
    sub_main_00100B7E(1);
    return -NAN;
  }
  fVar1 = (float)sub_main_0017E164(param_1,param_2);
  if ((~((uint)fVar1 >> 0x17) & 0xff) == 0) {
    return fVar1;
  }
  if ((param_1 & 0x80000000) != ((uint)fVar1 & 0x80000000)) {
    return fVar1 - (float)((uint)fVar1 & 0x80000000 | param_2 & 0x7fffffff);
  }
  return fVar1;
}

