//@flags: O2
//! DllTradelist:0x00007608 sub_DllTradelist_00007608
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000248(u8 *, int, int, int, float);
extern "C" undefined4 sub_DllTradelist_00000260(...);
extern "C" int sub_DllTradelist_00000268(...);
extern "C" void sub_DllTradelist_00007608(u8 *param_1, int param_2)
{
  int param_2_c = param_2;
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  
  if (param_2_c == 0) {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = 0;
    sub_DllTradelist_00000248(param_1_c, 1, 0x14e, 0x1a, 1.0f);
  }
  *(undefined4 *)(param_1_c + 0xb68) = uVar1;
  uVar1 = sub_DllTradelist_00000260(param_1_c);
  sub_DllTradelist_00000268(uVar1,1,0x14b,param_2_c);
  uVar1 = sub_DllTradelist_00000260(param_1_c);
  sub_DllTradelist_00000268(uVar1,1,0x14e,param_2_c);
  return;
}

