//@flags: fpreg
//! DllBattle:0x000AF680 sub_DllBattle_000AF680
#include "types.h"
struct Btl_Rec38;
#include "DllBattle/sub_DllBattle_00050754.h"
#include "DllBattle/sub_DllBattle_00050B20.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
//! DllBattle:0x000AF680 sub_DllBattle_000AF680
extern "C" void sub_DllBattle_000AF680(Btl_Rec38 *param_1,Unk_DllBattle_ObjOwner *param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  iVar1 = sub_DllBattle_00071668(3);
  if (iVar1 == param_3) {
    uVar2 = sub_DllBattle_00071668(4);
    pvVar3 = sub_DllBattle_00058C4C(param_2,uVar2 & 0xff);
    iVar1 = sub_DllBattle_00050754(pvVar3,1);
    if (iVar1 != 0) {
      uVar4 = sub_DllBattle_00050B20(param_1);
      sub_DllBattle_00050DC0(0x36,uVar4);
      return;
    }
  }
  return;
}

