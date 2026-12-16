//! DllBattle:0x000CD5C4 sub_DllBattle_000CD5C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_DllBattle_000504E4(uint param_1,uint param_2);
extern "C" undefined4 sub_DllBattle_0006B618(uint param_1,uint param_2);
extern "C" uint sub_DllBattle_00071668(uint param_1);
extern "C" void sub_DllBattle_000CD5C4(undefined4 param_1,undefined4 param_2,uint param_3)
{
  bool bVar1;
  uint uVar2;
  
  uVar2 = sub_DllBattle_00071668(2);
  bVar1 = sub_DllBattle_000504E4(param_3,uVar2 & 0xff);
  if (bVar1) {
    sub_DllBattle_0006B618(0x42,1);
    return;
  }
  return;
}

