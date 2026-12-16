//! DllBattle:0x000C30B8 sub_DllBattle_000C30B8
#include "types.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DF560 * sub_DllBattle_00058C4C(...);
extern "C" undefined4 sub_DllBattle_0006B618(...);
extern "C" int sub_DllBattle_00071668(...);
extern "C" uint sub_DllBattle_0007A934(...);
extern "C" void sub_DllBattle_000C30B8(undefined4 param_1,Unk_DllBattle_ObjOwner *param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  Unk_main_vtable_005DF560 *pUVar3;
  
  iVar1 = sub_DllBattle_00071668(3);
  if (iVar1 == param_3) {
    uVar2 = sub_DllBattle_00071668(4);
    pUVar3 = sub_DllBattle_00058C4C(param_2,uVar2 & 0xff);
    uVar2 = sub_DllBattle_0007A934(pUVar3,0x11);
    if ((uVar2 == 0x36) || (uVar2 = sub_DllBattle_0007A934(pUVar3,0x11), uVar2 == 0xf)) {
      sub_DllBattle_0006B618(0x41,1);
      return;
    }
  }
  return;
}

