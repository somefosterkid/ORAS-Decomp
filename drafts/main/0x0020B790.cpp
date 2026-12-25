//! 0x0020B790 sub_main_0020B790
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00188828(int param_1);
extern u8 data_006124E0[];
extern "C" void sub_main_0020B790(void)
{
  int iVar1;
  
  iVar1 = *(int *)(data_006124E0 + 0x164);
  sub_main_00188828(iVar1 + 0xac);
  sub_main_00188828(iVar1 + 0x108);
  return;
}

