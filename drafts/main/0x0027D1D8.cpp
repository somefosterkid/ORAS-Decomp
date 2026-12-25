//@flags: fpreg
//! 0x0027D1D8 sub_main_0027D1D8
#include "types.h"
#include "RefCounted.h"
#include "main/Unk_main_flow_0018B3F4_A0.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001784F0(Unk_main_vtable_005D50E0 *);
extern "C" void sub_main_0017E7D8(Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(...);
extern "C" int * sub_main_0018DEB0(...);
extern "C" undefined4 sub_main_00204B90(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *);
extern "C" undefined4 *sub_main_00205618(undefined1 *);
extern "C" undefined4 sub_main_002251AC(...);
extern int data_006124F1;
extern "C" void sub_main_0027D1D8(u8 *param_1,int *param_2,Unk_main_vtable_005D66D0 *param_3)
{
  undefined2 uVar1;
  int *piVar2;
  int *piVar2_c;
  int iVar3;
  Unk_main_vtable_005D66D0 *xo_r1;
  uint uVar4;
  Unk_main_vtable_005D66D0 *xo_r2;
  uint *puVar5;
  int *piVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_88 [4];
  void *pvStack_84;
  byte bStack_24;
  void *pvStack_20;
  
  pvStack_20 = (void *)(uint)*(byte *)((int)param_2 + 0x26);
  uVar1 = *(undefined2 *)((int)param_2 + 0x86);
  piVar2 = (int *)sub_main_0018DEB0((Unk_main_flow_0018B3F4_A0 *)param_1,(byte *)&pvStack_20,param_3
                                   );
  piVar2_c = piVar2;
  if (piVar2_c == (int *)0x0) {
    iVar3 = 0;
    if (data_006124F1 == 0) {
      iVar8 = sub_main_0017F058(0,xo_r1,xo_r2);
      if (iVar8 != 0) {
        iVar3 = *(int *)(iVar8 + 0xc);
      }
      iVar3 = iVar3 + 0x58;
    }
    else {
      iVar8 = sub_main_0017F058((uint)data_006124F1,xo_r1,xo_r2);
      if (iVar8 != 0) {
        iVar3 = *(int *)(iVar8 + 0xc);
      }
      iVar3 = iVar3 + 0x88;
    }
    sub_main_0017E9BC(iVar3);
    for (iVar8 = *(int *)(param_1 + 8); *(int *)(param_1 + 0xc) != iVar8; iVar8 = iVar8 + 8) {
    }
    puVar5 = (uint *)(param_2 + 1);
    ((RefCounted *)param_2)->Release();
    sub_main_0017EA10(iVar3);
    return;
  }
  piVar6 = *(int **)(*(int *)(param_1 + 0x14) + 0xbc);
  if (piVar6 != (int *)0x0) {
    sub_main_001784F0((Unk_main_vtable_005D50E0 *)auStack_88);
    sub_main_00204B90((Unk_main_vtable_005D66D0 *)auStack_88,
                      (Unk_main_vtable_005DAC48 *)(param_2 + 0x37));
    iVar3 = (**(code **)(*piVar6 + 0xc))(piVar6,auStack_88,uVar1);
    if (bStack_24 == 0) {
      sub_main_0017E7D8((Unk_main_vtable_005D66D0 *)auStack_88);
    }
    iVar8 = *(int *)((int)pvStack_84 + 8);
    iVar9 = *(int *)((int)pvStack_84 + 0xc);
    iVar10 = *(int *)((int)pvStack_84 + 0x10);
    iVar11 = *(int *)((int)pvStack_84 + 0x14);
    iVar12 = *(int *)((int)pvStack_84 + 0x18);
    iVar13 = *(int *)((int)pvStack_84 + 0x1c);
    param_2[0x38] = *(int *)((int)pvStack_84 + 4);
    param_2[0x39] = iVar8;
    param_2[0x3a] = iVar9;
    param_2[0x3b] = iVar10;
    param_2[0x3c] = iVar11;
    param_2[0x3d] = iVar12;
    param_2[0x3e] = iVar13;
    sub_main_00205618(auStack_88);
    if (iVar3 != 0) {
      puVar5 = (uint *)(param_2 + 1);
      do {
        uVar4 = *puVar5 - 1;
        bVar7 = (bool)((void)(puVar5), 1);
      } while (!bVar7);
      bVar7 = uVar4 == 0;
      *puVar5 = uVar4;
      if (bVar7) {
        uVar4 = (uint)*(byte *)(param_2 + 2);
      }
      if (!bVar7 || uVar4 != 0) {
        return;
      }
      goto LAB_0027d134;
    }
  }
  iVar3 = (**(code **)(*piVar2_c + 8))(piVar2_c,uVar1,*(byte *)((int)param_2 + 0x25) & 0xf,param_2);
  if (iVar3 == 0) {
    sub_main_002251AC(*(Unk_main_vtable_005D50E0 **)(param_1 + 0x14),
                      (Unk_main_vtable_005D66D0 *)param_2[0x36],
                      (Unk_main_vtable_005D66D0 *)(param_2 + 0x37));
    puVar5 = (uint *)(param_2 + 1);
    do {
      uVar4 = *puVar5 - 1;
      bVar7 = (bool)((void)(puVar5), 1);
    } while (!bVar7);
    *puVar5 = uVar4;
    bVar7 = uVar4 == 0;
    if (bVar7) {
      uVar4 = (uint)*(byte *)(param_2 + 2);
    }
    if (bVar7 && uVar4 == 0) {
LAB_0027d134:
      *(undefined1 *)(param_2 + 2) = 1;
      (**(code **)(*param_2 + 4))(param_2);
      return;
    }
  }
  return;
}

