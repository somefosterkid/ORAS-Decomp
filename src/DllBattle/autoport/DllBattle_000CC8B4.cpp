//! DllBattle:0x000CC8B4 sub_DllBattle_000CC8B4
#include "types.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_DllBattle_PokeParam * sub_DllBattle_00058C4C(...);
extern "C" int f_DllBattle_00075DB4(...);
//! DllBattle:0x000CC8B4 sub_DllBattle_000CC8B4
extern "C" void sub_DllBattle_000CC8B4(undefined4 param_1,Unk_DllBattle_ObjOwner *param_2,uint param_3,undefined4 *param_4)
{
  uint param_3_c4;
  bool bVar1;
  uint uVar2;
  Unk_DllBattle_PokeParam *pUVar3;
  int iVar4;
  undefined4 uVar6;
  
  uVar2 = sub_DllBattle_00071668(2);
  uVar2 = 0xff & uVar2;
  uint uVar5;
  param_3_c4 = param_3;
  bVar1 = sub_DllBattle_000504E4(param_3_c4,uVar2);
  if (bVar1) {
    uint a_51 = uVar2;
    Unk_DllBattle_ObjOwner * param_2_t26 ;
    param_2_t26 = param_2;
    pUVar3 = sub_DllBattle_00058C4C(param_2_t26,a_51);
    iVar4 = f_DllBattle_00075DB4(pUVar3,0xb);
    if ((((iVar4 != 0) && (uVar5 = sub_DllBattle_00071668(2), uVar5 == uVar2)) &&
        (uVar5 = sub_DllBattle_00071668(3), uVar5 != uVar2)) &&
       (iVar4 = sub_DllBattle_00071668(0x21), iVar4 < 0)) {
      uVar6 = sub_DllBattle_0006B618(0x42,1);
      *param_4 = uVar6;
    }
  }
  return;
}

