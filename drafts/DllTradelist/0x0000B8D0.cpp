//! DllTradelist:0x0000B8D0 sub_DllTradelist_0000B8D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000008B8(...);
extern "C" uint sub_DllTradelist_0000B8D0(u8 *param_1)
{
  int iVar1;
  int iVar1_c;
  uint uVar2;
  
  iVar1 = sub_DllTradelist_000008B8(*(undefined4 *)(param_1 + 0x10));
  iVar1_c = iVar1;
  uVar2 = (**(code **)(**(int **)(param_1 + 0x12d0) + 0x1c))(*(int **)(param_1 + 0x12d0));
  return uVar2 | iVar1_c == 2;
}

