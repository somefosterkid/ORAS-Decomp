//@flags: fpreg
//! DllBattle:0x000B5D1C sub_DllBattle_000B5D1C
#include "types.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_f_DllBattle_0004FE50_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" byte sub_DllBattle_0004FE50(...);
extern "C" bool sub_DllBattle_0004FEFC(...);
//! DllBattle:0x000B5D1C sub_DllBattle_000B5D1C
extern "C" void sub_DllBattle_000B5D1C(undefined4 param_1,Unk_f_DllBattle_0004FE50_Arg0 *param_2,uint param_3)
{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar3 = sub_DllBattle_00071668(4);
  bVar1 = sub_DllBattle_0004FEFC(uVar3 & 0xff);
  if (((bVar1 == param_3) && (iVar4 = sub_DllBattle_00071668(0x1b), iVar4 == 2)) &&
     (iVar4 = sub_DllBattle_00071668(0x46), iVar4 == 0)) {
    bVar2 = sub_DllBattle_0004FE50(param_2);
    if ((bVar2 == 0) || (bVar2 == 3)) {
      uVar5 = 0x800;
    }
    else {
      uVar5 = 0xaac;
    }
    sub_DllBattle_00050DC0(0x36,uVar5);
    return;
  }
  return;
}

