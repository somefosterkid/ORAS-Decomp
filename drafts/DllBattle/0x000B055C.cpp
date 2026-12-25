//! DllBattle:0x000B055C sub_DllBattle_000B055C
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00050DC0(int, int);
extern "C" bool sub_DllBattle_00056258(Unk_DllBattle_PokeParam *);
extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_00058C4C(Unk_DllBattle_ObjOwner *, int);
extern "C" uint sub_DllBattle_00071668(int);
#include "Unk_main_vtable_005DF560.h"
extern "C" undefined4 sub_DllBattle_000B055C(uint param_1,uint param_2,uint param_3)
{
  bool bVar1;
  uint uVar2;
  Unk_DllBattle_PokeParam *self;
  undefined4 xo_r0;
  
  uVar2 = sub_DllBattle_00071668(2);
  if (uVar2 == param_3) {
    self = sub_DllBattle_00058C4C((Unk_DllBattle_ObjOwner *)param_2,param_3);
    uVar2 = (uint)self->m_c;
    if (uVar2 == 0x84) {
      bVar1 = sub_DllBattle_00056258(self);
      uVar2 = (uint)bVar1;
      if (uVar2 == 0) {
        sub_DllBattle_00050DC0(0x36,0x2000);
    return;
      }
    }
  }
  return uVar2;
}

