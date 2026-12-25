//! 0x00149A4C sub_main_00149A4C
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" void sub_main_00149A4C(int *param_1,int param_2)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1[1];
  uVar2 = iVar1 + (param_2 - 1U) & ~(param_2 - 1U);
  sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)(*param_1 + iVar1),uVar2 - iVar1);
  param_1[1] = uVar2;
  return;
}

