//! DllBattle:0x000CE9C8 sub_DllBattle_000CE9C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattle_0006B618(uint param_1,uint param_2);
extern "C" int sub_DllBattle_00071668(uint param_1);
extern "C" void sub_DllBattle_000CE9C8(undefined4 param_1,undefined4 param_2,int param_3)
{
  ushort sVar1;
  int iVar2;
  
  iVar2 = sub_DllBattle_00071668(3);
  if ((iVar2 == param_3) && (sVar1 = sub_DllBattle_00071668(0x12), sVar1 == 0x1f9)) {
    sub_DllBattle_0006B618(0x36,0xc00);
    return;
  }
  return;
}

