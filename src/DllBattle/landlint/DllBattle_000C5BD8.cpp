//! DllBattle:0x000C5BD8 sub_DllBattle_000C5BD8
#include "types.h"
#include "DllBattle/sub_DllBattle_00000838.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_DllBattle_0004FD94(int param_1);
extern "C" undefined4 sub_DllBattle_0006B618(uint param_1,uint param_2);
extern "C" u32 sub_DllBattle_00071668(uint param_1);
extern "C" void sub_DllBattle_000C5BD8(undefined4 param_1,undefined4 param_2)
{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = sub_DllBattle_0004FD94(param_2);
  if (iVar2 == 6) {
    uVar1 = sub_DllBattle_00071668(0x12);
    iVar2 = sub_DllBattle_00071668(0x16);
    if ((iVar2 == 10) &&
       ((iVar2 = sub_DllBattle_00000838(uVar1), iVar2 == 1 ||
        (iVar2 = sub_DllBattle_00000838(uVar1), iVar2 == 2)))) {
      sub_DllBattle_0006B618(0x23,0x1c);
      return;
    }
  }
  return;
}

