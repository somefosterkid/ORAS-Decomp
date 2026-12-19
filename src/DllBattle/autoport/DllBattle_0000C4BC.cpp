//@flags: O2
//! DllBattle:0x0000C52C sub_DllBattle_0000C52C
#include "types.h"
#include "proto/sub_DllBattle_00000470.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattle_0000C52C(int *param_1)
{
  u8 *iVar1;
  undefined4 uVar2;
  
  iVar1 = *(u8 **)param_1;
  uVar2 = *(undefined4 *)(*(u8 **)(iVar1 + 0x10) + 0x40);
  *(undefined1 *)(iVar1 + 0x7d8) = 1;
  *(undefined1 *)(iVar1 + 0x7d9) = 1;
  *(undefined4 *)(iVar1 + 0x7e0) = uVar2;
  sub_DllBattle_00000470(10);
  return 1;
}

