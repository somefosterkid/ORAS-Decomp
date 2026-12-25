//@flags: fpreg
//! DllBattle:0x000BEC00 sub_DllBattle_000BEC00
#include "types.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DF560.h"
#include "Unk_Rec6_DllBattle_0004FA00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattle_0004FA00(...);
extern "C" uint sub_DllBattle_0004FB5C(...);
extern "C" u32 sub_DllBattle_000506F8(...);
extern "C" u32 sub_DllBattle_00050AB4(...);
extern "C" void * sub_DllBattle_00058C4C(...);
extern "C" undefined4 sub_DllBattle_0006B618(...);
extern "C" uint sub_DllBattle_00071668(...);
extern "C" uint sub_DllBattle_00079690(...);
extern "C" int sub_DllBattle_000D226C(...);
//! DllBattle:0x000BEC00 sub_DllBattle_000BEC00
extern "C" void sub_DllBattle_000BEC00(undefined4 param_1,Unk_main_vtable_005DF560 *param_2,uint param_3,int *param_4)
{
  uint uVar2;
  void *pvVar3;
  
  uVar2 = sub_DllBattle_00071668(3);
  if ((uVar2 != param_3) || (*param_4 < 2)) {
    return;
  }
  Unk_main_vtable_005DF560 *self = param_2;
  uint id = param_3;
  pvVar3 = sub_DllBattle_00058C4C(self,id);
  uVar2 = 0;
  int iVar4;
  {
    Unk_Rec6_DllBattle_0004FA00 rec_20;
    byte abStack_28 [8];
    do {
      iVar4 = sub_DllBattle_000D226C(pvVar3,uVar2 & 0xff);
      if (iVar4 != 0) {
        uint uVar2_t62 = uVar2;
        sub_DllBattle_0004FA00(pvVar3,uVar2_t62 & 0xff,0,rec_20.m_0);
        uVar2 = (uint)rec_20.m_5;
        if (sub_DllBattle_00050AB4(self,uVar2) != 10) goto LAB_000be630;
        uVar2 = sub_DllBattle_00079690(self,id);
        uVar2 = sub_DllBattle_0004FB5C(self,uVar2 | 0x100,(int)abStack_28);
        if (uVar2 != 0) {
          byte idx = sub_DllBattle_000506F8(uVar2);
          uVar2 = (uint)abStack_28[idx];
          goto LAB_000be630;
        }
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 3);
  }
  uVar2 = 0x1f;
LAB_000be630:
  param_4[2] = uVar2;
  sub_DllBattle_0006B618(4,uVar2);
  return;
}
