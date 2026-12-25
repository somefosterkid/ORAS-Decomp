//! 0x00425E34 sub_main_00425E34
#include "types.h"
#include "Unk_main_vtable_005D6430.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" undefined4 * _ZN24Unk_main_vtable_005DA894C1ERKS_(...);
extern "C" void sub_main_00299034(int, Unk_main_vtable_005DA7C0 * *);
extern "C" void sub_main_0029904C(...);
extern "C" void sub_main_00299064(...);
extern "C" void sub_main_0029907C(int, Unk_main_vtable_005DAD0C *, int, void *);
extern "C" void sub_main_00299094(...);
extern "C" void sub_main_002990B0(int, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_002990C8(int);
extern int data_005DA41C;
extern int data_005DA22C;
extern "C" void sub_main_00425E34(Unk_main_vtable_005D6430 *param_1,Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005DA7C0 *param_3,Unk_main_vtable_005DA7C0 *param_4,u8 *param_5)
{
  int *piVar1;
  Unk_main_vtable_005DAD0C *pUVar2;
  uint uVar3;
  int *xo_r0;
  int xo_r0_00;
  Unk_main_vtable_005DA894 *xo_r0_01;
  int iVar4;
  undefined4 *puVar5;
  undefined4 xo_r2;
  undefined4 xo_r2_00;
  Unk_main_vtable_005DAD0C *pUVar6;
  void *xo_r3;
  void *xo_r3_00;
  Unk_main_vtable_005DAD0C *pUVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  Unk_main_vtable_005DAC48 *pUVar11;
  Unk_main_vtable_005DA894 *pUVar12;
  int *piVar13;
  Unk_main_vtable_005DAC48 *pUVar14;
  int iVar15;
  Unk_main_vtable_005DAC48 *apUStack_3c [2];
  Unk_main_vtable_005D6430 *pUStack_34;
  Unk_main_vtable_005DAC48 *pUStack_30;
  Unk_main_vtable_005DA7C0 *pUStack_2c;
  Unk_main_vtable_005DA7C0 *pUStack_28;
  
  pUStack_34 = param_1;
  pUStack_30 = param_2;
  pUStack_2c = param_3;
  pUStack_28 = param_4;
  sub_main_002990C8(*(int *)(param_1->unk_30 + 0xc));
  sub_main_0029907C(*(int *)(param_1->unk_30 + 0xc),(Unk_main_vtable_005DAD0C *)0x1,xo_r2,
                    xo_r3);
  sub_main_00299064(*(int *)(param_1->unk_30 + 0xc),
                    (Unk_main_vtable_005DAD0C *)((uint)param_3 & 0xffff),xo_r2_00,
                    xo_r3_00);
  sub_main_00299034(*(undefined4 *)(param_1->unk_30 + 0xc),&pUStack_28);
  apUStack_3c[0] = param_2;
  sub_main_002990B0(*(undefined4 *)(param_1->unk_30 + 0xc),(Unk_main_vtable_005DAC48 *)(apUStack_3c));
  if ((param_5 != 0) && (piVar8 = *(int **)(param_5 + 4), piVar8 != (int *)(param_5 + 4))) {
    do {
      pUVar2 = (Unk_main_vtable_005DAD0C *)(piVar8 + -4);
      pUVar6 = (Unk_main_vtable_005DAD0C *)piVar8[-2];
      pUVar7 = (Unk_main_vtable_005DAD0C *)piVar8[-1];
      if (pUVar6 == pUVar7) {
        pUVar2 = (Unk_main_vtable_005DAD0C *)piVar8[-3];
      }
      if (pUVar6 != pUVar7 || pUVar7 != pUVar2) {
        sub_main_00299094(*(int *)(param_1->unk_30 + 0xc),piVar8[-4],pUVar6,pUVar7);
      }
      else {
        sub_main_0029904C(*(int *)(param_1->unk_30 + 0xc),piVar8[-4],pUVar2,
                          (void *)*(int *)(param_1->unk_30 + 0xc));
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)(param_5 + 4));
  }
  *(undefined1 *)(*(int *)(param_1->unk_30 + 0xc) + 0x30) = 1;
  *(undefined1 *)(*(int *)(param_1->unk_30 + 0xc) + 0x31) = 1;
  *(undefined1 *)(*(int *)(param_1->unk_30 + 0xc) + 0x32) = 1;
  iVar9 = *(int *)(param_1->unk_30 + 4);
  piVar13 = *(int **)(iVar9 + 0x10);
  piVar8 = (int *)*piVar13;
  while (piVar1 = piVar8, piVar1 != piVar13) {
    piVar8 = *(int **)(iVar9 + 0x10);
    if (piVar1 != *(int **)(iVar9 + 0x10)) {
      piVar8 = (int *)*piVar1;
      *(int **)piVar1[1] = piVar8;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + -1;
      (**(code **)piVar1[2])(piVar1 + 2);
      *piVar1 = *(undefined4 *)(iVar9 + 4);
      *(int **)(iVar9 + 4) = piVar1;
    }
  }
  piVar13 = *(int **)(param_1->unk_30 + 4);
  iVar9 = *(int *)(param_1->unk_30 + 0xc);
  piVar8 = (int *)piVar13[1];
  iVar15 = piVar13[4];
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)piVar13[2];
    if (piVar8 == (int *)piVar13[3]) {
      if (*piVar13 == 0) {
        uVar10 = 0x20;
      }
      else {
        uVar3 = *(uint *)(*piVar13 + 4);
        uVar10 = uVar3 + (uVar3 >> 1) + (uVar3 >> 3);
        if (uVar10 < uVar3 + 0x20) {
          uVar10 = uVar3 + 0x20;
        }
      }
      _Z12sub_00184910j(0xc);
      _Z12sub_00184910j(uVar10 << 6);
      xo_r0[2] = xo_r0_00;
      *xo_r0 = *piVar13;
      xo_r0[1] = uVar10;
      *piVar13 = (int)xo_r0;
      piVar8 = (int *)xo_r0[2];
      piVar13[2] = (int)piVar8;
      piVar13[3] = (int)(piVar8 + uVar10 * 0x10);
    }
    piVar13[2] = (int)(piVar8 + 0x10);
  }
  else {
    piVar13[1] = *piVar8;
  }
  if (piVar8 + 2 != (int *)0x0) {
    piVar8[2] = (int)&data_005DA22C;
    piVar8[3] = 0;
    piVar8[4] = 0;
    piVar8[5] = 0;
    uVar10 = *(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 3;
    uVar3 = 0x20;
    if (0x1f < uVar10) {
      uVar3 = uVar10;
    }
    _Z12sub_00184910j(uVar3 << 3);
    piVar8[3] = (int)xo_r0_01;
    pUVar14 = *(Unk_main_vtable_005DAC48 **)(iVar9 + 8);
    pUVar12 = xo_r0_01;
    for (pUVar11 = *(Unk_main_vtable_005DAC48 **)(iVar9 + 4); pUVar11 != pUVar14;
        pUVar11 = (Unk_main_vtable_005DAC48 *)&pUVar11->m_8) {
      if (pUVar12 != (Unk_main_vtable_005DA894 *)0x0) {
        _ZN24Unk_main_vtable_005DA894C1ERKS_(pUVar12,pUVar11);
      }
      pUVar12 = pUVar12 + 1;
    }
    iVar4 = piVar8[3];
    piVar8[4] = (*(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) & 0xfffffff8U) + iVar4;
    piVar8[5] = iVar4 + uVar3 * 8;
    puVar5 = _ZN24Unk_main_vtable_005DA894C1ERKS_
                       ((Unk_main_vtable_005DA894 *)(piVar8 + 6),
                        (Unk_main_vtable_005DAC48 *)(iVar9 + 0x10));
    puVar5 = _ZN24Unk_main_vtable_005DA894C1ERKS_
                       ((Unk_main_vtable_005DA894 *)(puVar5 + 2),
                        (Unk_main_vtable_005DAC48 *)(iVar9 + 0x18));
    puVar5 = _ZN24Unk_main_vtable_005DA894C1ERKS_
                       ((Unk_main_vtable_005DA894 *)(puVar5 + 2),
                        (Unk_main_vtable_005DAC48 *)(iVar9 + 0x20));
    puVar5 = _ZN24Unk_main_vtable_005DA894C1ERKS_
                       ((Unk_main_vtable_005DA894 *)(puVar5 + 2),
                        (Unk_main_vtable_005DAC48 *)(iVar9 + 0x28));
    *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(iVar9 + 0x30);
    *(undefined1 *)((int)puVar5 + 9) = *(undefined1 *)(iVar9 + 0x31);
    *(undefined1 *)((int)puVar5 + 10) = *(undefined1 *)(iVar9 + 0x32);
    puVar5[3] = *(undefined4 *)(iVar9 + 0x34);
    ((int * *)puVar5)[-10] = &data_005DA41C;
  }
  *piVar8 = iVar15;
  piVar8[1] = *(int *)(iVar15 + 4);
  **(int * * *)(iVar15 + 4) = piVar8;
  *(int **)(iVar15 + 4) = piVar8;
  piVar13[5] = piVar13[5] + 1;
  return;
}

