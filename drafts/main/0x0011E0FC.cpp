//! 0x0011E0FC sub_main_0011E0FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00127FB8(u8 *, int, u8 *, int, int);
extern "C" void sub_main_00160294(u8 *);
extern "C" int sub_main_0016035C(void* mutex);
extern "C" undefined4 sub_main_0011E0FC(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  sub_main_00160294(param_1 + 0x64c);
  if (*(int *)(param_2 + 0x1c) != 0) {
    uVar1 = sub_main_00127FB8(param_1 + 0x314,param_3,param_2 + 0xc,param_4,0);
  }
  sub_main_0016035C(param_1 + 0x64c);
  return uVar1;
}

