//! 0x0017EB68 sub_main_0017EB68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(u8 *, int, int);
extern "C" void sub_main_0017EA10(int);
extern undefined4 data_0017EBA0;
extern "C" void sub_main_0017EB68(u8 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  
  uVar1 = data_0017EBA0;
  sub_main_0017E9BC(param_1, param_2, 0);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  sub_main_0017EA10(uVar1);
  return;
}

