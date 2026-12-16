//! DllBattle:0x000AF6E0 sub_DllBattle_000AF6E0
#include "types.h"
#include "DllBattle/sub_DllBattle_00000838.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_DllBattle_Ret00058C4C.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;




extern "C" void sub_DllBattle_000AF6E0(undefined4 param_1,Unk_DllBattle_ObjOwner *param_2,uint param_3)
{
  undefined2 uVar1;
  uint uVar2;
  Unk_DllBattle_Ret00058C4C *pvVar3;
  int iVar4;
  
  uVar2 = sub_DllBattle_00071668(3);
  if ((uVar2 == param_3) &&
     (pvVar3 = sub_DllBattle_00058C4C(param_2,param_3),
     pvVar3->m_c == 0x68 || pvVar3->m_c == 0x69)) {
    uVar1 = sub_DllBattle_00071668(0x12);
    iVar4 = sub_DllBattle_00000838(uVar1);
    if (iVar4 == 1) {
      sub_DllBattle_00050DC0(0x36,0x2000);
      return;
    }
  }
  return;
}

