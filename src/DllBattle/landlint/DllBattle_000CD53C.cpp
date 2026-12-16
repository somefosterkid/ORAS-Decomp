//! DllBattle:0x000CD53C sub_DllBattle_000CD53C
#include "types.h"
#include "DllBattle/sub_DllBattle_00000838.h"
#include "DllBattle/sub_DllBattle_0004F9EC.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_0004FD94(...);
extern "C" void sub_DllBattle_000CD53C(undefined4 param_1,undefined4 param_2,int param_3)
{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = sub_DllBattle_00071668(3);
  if (iVar3 == param_3) {
    iVar3 = sub_DllBattle_0004FD94(param_2);
    bVar1 = sub_DllBattle_0004F9EC(iVar3);
    if (bVar1) {
      uVar2 = sub_DllBattle_00071668(0x12);
      iVar3 = sub_DllBattle_00000838(uVar2);
      if (iVar3 == 2) {
        sub_DllBattle_00050DC0(0x36,0x1800);
        return;
      }
    }
  }
  return;
}

