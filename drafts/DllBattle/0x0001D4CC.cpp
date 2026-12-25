//! DllBattle:0x0001D4CC sub_DllBattle_0001D4CC
#include "types.h"
#include "DllBattle/Unk_DllBattle_0006FBFC.h"
#include "DllBattle/Unk_DllBattle_00072018.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000010E8(...);
extern "C" uint sub_DllBattle_0006C34C(...);
extern "C" byte sub_DllBattle_0006FBFC(...);
extern "C" byte sub_DllBattle_00072018(...);
extern "C" uint sub_DllBattle_00077808(int);
extern int data_DllBattle_000010DC;
extern int data_DllBattle_0000A570;
extern "C" undefined4 sub_DllBattle_0001D4CC(Unk_main_vtable_005DF560 *param_1,uint param_2,Unk_main_vtable_005DF560 *param_3)
{
  code cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint xo_r2;
  uint xo_r2_00;
  int *piVar6;
  Unk_DllBattle_0006FBFC *pUVar7;
  Unk_DllBattle_0006FBFC *self;
  Unk_DllBattle_0006FBFC *xo_r3;
  uint xo_r3_00;
  int *piVar8;
  bool bVar9;
  
  uVar4 = (uint)param_1->unk_A1C[0x670];
  uVar3 = 0;
  if (uVar4 == 0) {
    return 0;
  }
  while (uVar5 = *(uint *)(&data_DllBattle_000010DC + (int)(param_1->unk_8 + uVar3 * 0x10 + -8)),
        *(byte *)(uVar5 + 0x19) != param_2) {
    uVar3 = uVar3 + 1;
    if (uVar4 <= uVar3) {
      return 0;
    }
  }
  piVar8 = (int *)(&data_DllBattle_000010DC + (int)(param_1->unk_8 + uVar3 * 0x10 + -8));
  if (piVar8 == (int *)0x0) {
    return 0;
  }
  cVar1 = sub_DllBattle_000010E8[(int)(param_1->unk_8 + uVar3 * 0x10 + -8 + 1)];
  while (cVar1 != (code)0x0) {
    if ((piVar8[1] & 0xfU) != 6 && (piVar8[1] & 0xfU) != 8) {
      if (piVar8 == (int *)0x0) {
        return 0;
      }
      if (*(char *)((int)piVar8 + 0xd) != '\0') {
        return 0;
      }
      break;
    }
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        piVar6 = (int *)(&data_DllBattle_000010DC + (int)(param_1->unk_8 + uVar3 * 0x10 + -8));
        bVar9 = piVar8 <= piVar6;
        uVar3 = uVar3 + 1;
        if (piVar6 != piVar8) {
          bVar9 = uVar3 <= uVar4;
        }
      } while (bVar9 && (piVar6 != piVar8 && uVar4 != uVar3));
    }
    while( true ) {
      if (uVar4 <= uVar3) {
        return 0;
      }
      uVar5 = *(uint *)(&data_DllBattle_000010DC + (int)(param_1->unk_8 + uVar3 * 0x10 + -8));
      if (*(byte *)(uVar5 + 0x19) == param_2) break;
      uVar3 = uVar3 + 1;
    }
    piVar8 = (int *)(&data_DllBattle_000010DC + (int)(param_1->unk_8 + uVar3 * 0x10 + -8));
    if (piVar8 == (int *)0x0) {
      return 0;
    }
    cVar1 = sub_DllBattle_000010E8[(int)(param_1->unk_8 + uVar3 * 0x10 + -8 + 1)];
  }
  pUVar7 = (Unk_DllBattle_0006FBFC *)*piVar8;
  if ((*(uint *)(pUVar7->unk_0 + 0x78) & 7) == 0) {
    uVar3 = 0;
  }
  else {
    uVar5 = piVar8[1] & 0xf;
    if ((((uVar5 != 1) || ((undefined *)(piVar8[1] & 0xffff00U) == &data_DllBattle_0000A570)) ||
        (uVar3 = sub_DllBattle_00077808(*(uint *)(pUVar7->unk_0 + 0x78)), uVar5 = xo_r2,
        pUVar7 = self, uVar3 == (piVar8[1] & 0xffffffU) >> 8)) ||
       (bVar2 = sub_DllBattle_0006FBFC(self,(ushort)uVar3), uVar5 = xo_r2_00,
       pUVar7 = xo_r3, bVar2 == 0)) goto LAB_0001d3e0;
  }
  if (uVar3 != 0) {
    return 1;
  }
LAB_0001d3e0:
  if ((piVar8[1] & 0xfU) == 6) {
    return 0;
  }
  if ((piVar8[1] & 0xfU) == 8) {
    sub_DllBattle_0006C34C(param_1,piVar8,uVar5,(uint)pUVar7);
    uVar4 = (uint)param_1->unk_A1C[0x670];
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        piVar6 = (int *)(&data_DllBattle_000010DC + (int)(param_1->unk_8 + uVar3 * 0x10 + -8));
        bVar9 = piVar8 <= piVar6;
        uVar3 = uVar3 + 1;
        if (piVar6 != piVar8) {
          bVar9 = uVar3 <= uVar4;
        }
      } while (bVar9 && (piVar6 != piVar8 && uVar4 != uVar3));
    }
    for (; uVar3 < uVar4; uVar3 = uVar3 + 1) {
      if (*(byte *)(*(int *)(&data_DllBattle_000010DC + (int)(param_1->unk_8 + uVar3 * 0x10 + -8)) + 0x19) ==
          param_2) {
        piVar8 = (int *)(&data_DllBattle_000010DC + (int)(param_1->unk_8 + uVar3 * 0x10 + -8));
        goto LAB_0001d470;
      }
    }
    piVar8 = (int *)0x0;
  }
LAB_0001d470:
  bVar2 = sub_DllBattle_00072018((Unk_DllBattle_00072018 *)(param_1->unk_A1C + 0x7f0),(byte)param_3)
  ;
  uVar3 = piVar8[1] & 0xf;
  if ((uVar3 == 1) && (bVar2 != 10)) {
    uVar3 = 0xf0;
    piVar8[1] = (bVar2 & 0xf) << 4 | piVar8[1] & 0xffffff0fU;
  }
  sub_DllBattle_0006C34C(param_1,piVar8,uVar3,xo_r3_00);
  return 1;
}

