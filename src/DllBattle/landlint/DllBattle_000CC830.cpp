//! DllBattle:0x000CC830 sub_DllBattle_000CC830
#include "types.h"
#include "DllBattle/sub_DllBattle_00000838.h"
#include "DllBattle/sub_DllBattle_0004F9EC.h"
#include "DllBattle/sub_DllBattle_0004FD94.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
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







//! DllBattle:0x000CC830 sub_DllBattle_000CC830
extern "C" void sub_DllBattle_000CC830(undefined4 param_1,Unk_DllBattle_ObjOwner *param_2,uint param_3)
{
  Unk_DllBattle_ObjOwner *param_2_c = param_2;
  bool bVar1;
  undefined2 uVar2;
  Unk_DllBattle_Ret00058C4C *pvVar3;
  int iVar4;
  uint uVar5;
  
  Unk_DllBattle_ObjOwner * param_2_c_t82 = param_2_c;
  
  pvVar3 = sub_DllBattle_00058C4C(param_2_c_t82,param_3);
  if (pvVar3->m_c == 0x1a5) {
    iVar4 = sub_DllBattle_0004FD94(param_2_c);
    bVar1 = sub_DllBattle_0004F9EC(iVar4);
    if (bVar1) {
      uVar5 = sub_DllBattle_00071668(3);
      bVar1 = sub_DllBattle_000504E4(param_3,uVar5 & 0xff);
      if (bVar1) {
        uVar2 = sub_DllBattle_00071668(0x12);
        iVar4 = sub_DllBattle_00000838(uVar2);
        if (iVar4 == 1) {
          sub_DllBattle_00050DC0(0x36,0x1800);
          return;
        }
      }
    }
  }
  return;
}

