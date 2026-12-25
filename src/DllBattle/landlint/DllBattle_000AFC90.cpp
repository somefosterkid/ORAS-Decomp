//@flags: fpreg
//! DllBattle:0x000AFC90 sub_DllBattle_000AFC90
#include "types.h"
struct Btl_Rec38;
#include "DllBattle/sub_DllBattle_00050B20.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;




extern "C" void sub_DllBattle_000AFC90(Btl_Rec38 *param_1,Unk_DllBattle_ObjOwner *param_2,uint param_3)
{
  byte cVar1;
  uint uVar2;
  Unk_DllBattle_PokeParam *pvVar3;
  undefined4 uVar4;
  
  uVar2 = sub_DllBattle_00071668(3);
  if (uVar2 == param_3) {
    pvVar3 = sub_DllBattle_00058C4C(param_2,param_3);
    if (pvVar3->m_c == 0x1e3) {
      cVar1 = sub_DllBattle_00071668(0x16);
      if ((cVar1 == '\x0f') || (cVar1 == '\b')) {
        uVar4 = sub_DllBattle_00050B20(param_1);
        sub_DllBattle_00050DC0(0x32,uVar4);
        return;
      }
    }
  }
  return;
}

