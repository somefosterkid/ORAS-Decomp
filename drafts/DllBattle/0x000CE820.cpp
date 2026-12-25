//! DllBattle:0x000CE820 sub_DllBattle_000CE820
#include "types.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_DllBattle_000504E4(int, int);
extern "C" Unk_main_vtable_005DF560 *sub_DllBattle_00058C4C(Unk_DllBattle_ObjOwner*, int);
extern "C" undefined4 sub_DllBattle_0006B618(int, int);
extern "C" uint sub_DllBattle_00071668(int);
extern "C" int sub_DllBattle_00075DB4(Unk_main_vtable_005DF560 *, int);
//! DllBattle:0x000CE820 sub_DllBattle_000CE820
extern "C" void sub_DllBattle_000CE820(undefined4 param_1, undefined4 * param_4, uint param_3, Unk_DllBattle_ObjOwner * param_2) {
  uint param_3_c = param_3;
  Unk_DllBattle_ObjOwner* param_2_c85 = param_2;
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  Unk_main_vtable_005DF560 *pUVar4;
  uint uVar6;
  int iVar5;
  int iVar5_c;
  undefined4 uVar7;
  
  uVar3 = sub_DllBattle_00071668(4);
  uVar3 = uVar3 & 0xff;
  uint param_3_t88 = param_3_c;
  bVar1 = sub_DllBattle_000504E4(param_3_t88,uVar3);
  if (bVar1) {
    pUVar4 = sub_DllBattle_00058C4C(param_2_c85,uVar3);
    Unk_main_vtable_005DF560 * pUVar4_t82 = pUVar4;
    iVar5 = sub_DllBattle_00075DB4(pUVar4_t82,0xb);
    iVar5_c = iVar5;
    if ((iVar5_c != 0) && (uVar6 = sub_DllBattle_00071668(3), (uVar6 & 0xff) != uVar3)) {
      uVar2 = sub_DllBattle_00071668(0x1e);
      if ((uVar2 < 6) || (uVar2 == 0xe)) {
        uVar7 = sub_DllBattle_0006B618(0x42,1);
        *param_4 = uVar7;
      }
    }
  }
  return;
}

