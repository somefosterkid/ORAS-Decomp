//! 0x00529294 sub_main_00529294
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_00131FE0_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_main_00132128(...);
extern "C" void sub_main_001D2C7C(Unk_main_flow_00131FE0_A0 * *);
extern int data_00617AD0;
extern uint data_00617AD8;
extern uint data_00617ADC;
extern bool data_00617AE0;
extern int data_00617AE4;
extern uint data_00617AE8;
extern "C" longlong sub_main_00529294(u8 *param_1,u8 *param_2)
{
  undefined2 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  Unk_main_flow_00131FE0_A0 *pUVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int xo_r1;
  int xo_r1_00;
  int xo_r1_01;
  undefined4 xo_r1_02;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  Unk_main_flow_00131FE0_A0 *pUVar16;
  Unk_main_flow_00131FE0_A0 *pUVar17;
  uint uVar18;
  Unk_main_flow_00131FE0_A0 *pUVar19;
  bool bVar20;
  Unk_main_flow_00131FE0_A0 *pUStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  
  iStack_28 = 0;
  if (*(char *)(param_1 + 0x90) == '\0') {
    uVar8 = *(uint *)(param_2 + 0x2c) & 0xffff;
    uVar12 = uVar8 - *(ushort *)(param_1 + 0x92) & 0xffff;
    uVar1 = (undefined2)*(uint *)(param_2 + 0x2c);
    if (uVar12 < 3000) {
      if (uVar8 < *(ushort *)(param_1 + 0x92)) {
        *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 0x10000;
      }
      *(undefined2 *)(param_1 + 0x92) = uVar1;
LAB_0052918c:
      uVar12 = *(uint *)(param_1 + 0x8c);
      iVar9 = uVar8 + uVar12;
    }
    else {
      if (uVar12 < 0xff9d) {
        if (*(uint *)(param_1 + 0x94) != uVar8) {
          uVar8 = uVar8 + 1 & 0xffff;
          *(uint *)(param_1 + 0x94) = uVar8;
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          return (ulonglong)uVar8 << 0x20;
        }
        *(undefined2 *)(param_1 + 0x92) = uVar1;
        *(undefined4 *)(param_1 + 0x94) = 0x10001;
        *(uint *)(param_1 + 0x84) = uVar8 - 1 & 0xffff;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        goto LAB_0052918c;
      }
      uVar12 = *(int *)(param_1 + 0x8c) + uVar8;
      if (uVar12 <= *(int *)(param_1 + 0x84) + 0xff9cU) goto LAB_0052918c;
      iVar9 = uVar12 - 0x10000;
    }
    *(int *)(param_2 + 0x2c) = iVar9;
    *(int *)(param_1 + 4) = iVar9;
    uVar7 = *(uint *)(param_1 + 0x84);
    uVar8 = *(uint *)(param_2 + 0x2c);
    if (uVar7 == uVar8) goto LAB_00529434;
    if ((uVar7 + 1 != uVar8) && (*(char *)(param_2 + 0xdc6) == '\0')) {
      uVar12 = uVar8 - uVar7;
      if ((int)uVar12 < 0) {
        uVar12 = uVar7 - uVar8;
      }
      if (100 < (int)uVar12) {
        *(uint *)(param_1 + 0x84) = uVar8;
        goto LAB_00529434;
      }
      if (uVar8 < uVar7) {
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      }
    }
  }
  else {
    *(short *)(param_1 + 0x92) = (short)*(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0x10001;
    *(undefined1 *)(param_1 + 0x90) = 0;
  }
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x2c);
  if (*(int *)(param_1 + 0x7c) == 0 && *(int *)(param_1 + 0x78) == 0) {
    uVar10 = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(param_1 + 0x7c) = uVar10;
    uVar10 = *(undefined4 *)(param_2 + 0x10);
    uVar11 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x70) = uVar10;
    *(undefined4 *)(param_1 + 0x74) = uVar11;
  }
  uVar8 = *(uint *)(param_2 + 0x20) - *(uint *)(param_1 + 0x78);
  uVar6 = (*(int *)(param_2 + 0x24) -
          (*(int *)(param_1 + 0x7c) + (uint)(*(uint *)(param_2 + 0x20) < *(uint *)(param_1 + 0x78)))
          ) * 0x40 | uVar8 >> 0x1a;
  uVar8 = uVar8 * 0x40;
  uVar12 = *(uint *)(param_2 + 0x10) - *(uint *)(param_1 + 0x70);
  pUVar17 = (Unk_main_flow_00131FE0_A0 *)(uVar8 - uVar12);
  uVar18 = uVar6 - ((*(int *)(param_2 + 0x14) -
                    (*(int *)(param_1 + 0x74) +
                    (uint)(*(uint *)(param_2 + 0x10) < *(uint *)(param_1 + 0x70)))) +
                   (uint)(uVar8 < uVar12));
  sub_main_001D2C7C(&pUStack_38);
  uVar7 = uStack_34;
  pUVar5 = pUStack_38;
  iVar9 = *(int *)(param_1 + 0xe4);
  if ((*(int *)(param_1 + 0xe0) == 0 && iVar9 == 0) || (*(char *)(param_2 + 0xdc6) != '\0')) {
    sub_main_001D2C7C(&pUStack_38);
    *(Unk_main_flow_00131FE0_A0 **)(param_1 + 0xe0) = pUStack_38;
    *(uint *)(param_1 + 0xe4) = uStack_34;
    pUVar17 = pUStack_38;
    uVar18 = uStack_34;
  }
  else {
    pUVar16 = *(Unk_main_flow_00131FE0_A0 **)(param_1 + 0xe0);
    *(Unk_main_flow_00131FE0_A0 **)(param_1 + 0xe0) = pUVar17;
    *(uint *)(param_1 + 0xe4) = uVar18;
    pUVar19 = (Unk_main_flow_00131FE0_A0 *)((int)pUVar17 - (int)pUVar16);
    iVar9 = uVar18 - (iVar9 + (uint)(pUVar17 < pUVar16));
    if (iVar9 < 0) {
      bVar20 = pUVar19 != (Unk_main_flow_00131FE0_A0 *)0x0;
      pUVar19 = (Unk_main_flow_00131FE0_A0 *)-(int)pUVar19;
      iVar9 = -(iVar9 + (uint)bVar20);
    }
    uVar12 = (int)&pUStack_38->m_0 + *(uint *)(param_1 + 200);
    uStack_2c = uVar12 * 2;
    iStack_30 = (*(int *)(param_1 + 0xcc) + uStack_34 +
                (uint)CARRY4(*(uint *)(param_1 + 200),(uint)pUStack_38)) * 2 +
                (uint)CARRY4(uVar12,uVar12);
    iVar13 = iStack_30 + (uint)(0xfe62cd7e < uStack_2c);
    bVar20 = (Unk_main_flow_00131FE0_A0 *)(uStack_2c + 0x19d3281) < pUVar19;
    pUStack_38 = pUVar19;
    uStack_34 = iVar9;
    if ((int)(iVar13 - (iVar9 + (uint)bVar20)) < 0 ==
        (SBORROW4(iVar13,iVar9) != SBORROW4(iVar13 - iVar9,(uint)bVar20))) {
      iVar9 = *(int *)(param_1 + 0xe8);
    }
    else {
      iVar9 = sub_main_00132128(pUVar19,iVar9,(int)pUVar5,uVar7);
      iVar9 = iVar9 + 2;
      *(int *)(param_1 + 0xe8) = iVar9;
    }
    if (iVar9 < 1) {
      iVar13 = uStack_34 -
               (*(int *)(param_1 + 0xcc) +
               (uint)(pUStack_38 < *(Unk_main_flow_00131FE0_A0 **)(param_1 + 200)));
      uVar12 = (uint)((int)pUStack_38 - (int)*(Unk_main_flow_00131FE0_A0 **)(param_1 + 200)) >> 4 |
               iVar13 * 0x10000000;
      iVar9 = uVar12 + *(uint *)(param_1 + 200);
      iVar13 = *(int *)(param_1 + 0xcc) + (iVar13 >> 4) +
               (uint)CARRY4(uVar12,*(uint *)(param_1 + 200));
      *(int *)(param_1 + 200) = iVar9;
      *(int *)(param_1 + 0xcc) = iVar13;
      *(int *)(param_1 + 0x10) = iVar9;
      *(int *)(param_1 + 0x14) = iVar13;
    }
  }
  uVar12 = *(uint *)(param_1 + 0x70) + uVar8;
  uStack_34 = uVar12 + *(uint *)(param_1 + 8);
  pUStack_38 = (Unk_main_flow_00131FE0_A0 *)
               (*(int *)(param_1 + 0x74) + uVar6 + (uint)CARRY4(*(uint *)(param_1 + 0x70),uVar8) +
                *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar12,*(uint *)(param_1 + 8)));
  *(uint *)(param_2 + 0x18) = uStack_34;
  *(Unk_main_flow_00131FE0_A0 **)(param_2 + 0x1c) = pUStack_38;
  armintr_svc40();
  iVar9 = *(int *)(param_2 + 0x1c) + uVar7 + (uint)CARRY4(*(uint *)(param_2 + 0x18),(uint)pUVar5);
  bVar20 = (int)&pUVar5->m_0 + *(uint *)(param_2 + 0x18) < uStack_34;
  if ((int)(iVar9 - ((int)&pUStack_38->m_0 + (uint)bVar20)) < 0 !=
      (SBORROW4(iVar9,(int)pUStack_38) != SBORROW4(iVar9 - (int)pUStack_38,(uint)bVar20))) {
    while (pUVar19 = (Unk_main_flow_00131FE0_A0 *)
                     (*(int *)(param_2 + 0x1c) + uVar7 +
                      (uint)CARRY4(*(uint *)(param_2 + 0x18),(uint)pUVar5) + 0x3c),
          pUVar19 <= pUStack_38 &&
          (uint)(uStack_34 <= (int)&pUVar5->m_0 + *(uint *)(param_2 + 0x18)) <=
          (uint)((int)pUVar19 - (int)pUStack_38)) {
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x18);
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 0x40;
    }
  }
  iVar9 = *(int *)(param_2 + 0x1c) + uVar7 + (uint)CARRY4(*(uint *)(param_2 + 0x18),(uint)pUVar5);
  bVar20 = (int)&pUVar5->m_0 + *(uint *)(param_2 + 0x18) < uStack_34;
  if ((int)(iVar9 - ((int)&pUStack_38->m_0 + (uint)bVar20)) < 0 ==
      (SBORROW4(iVar9,(int)pUStack_38) != SBORROW4(iVar9 - (int)pUStack_38,(uint)bVar20))) {
    uVar12 = (int)&pUStack_38->m_0 + (uint)(0xe009e020 < uStack_34);
    iVar9 = *(int *)(param_2 + 0x1c);
    bVar20 = uStack_34 + 0x1ff61fdf < *(uint *)(param_2 + 0x18);
    if ((int)(uVar12 - (iVar9 + (uint)bVar20)) < 0 ==
        (SBORROW4(uVar12,iVar9) != SBORROW4(uVar12 - iVar9,(uint)bVar20))) {
      if (*(int *)(param_1 + 0xe8) < 1) {
        lVar2 = (ulonglong)*(uint *)(param_1 + 200) * 3;
        pUVar16 = (Unk_main_flow_00131FE0_A0 *)lVar2;
        iVar9 = *(int *)(param_1 + 0xcc) * 3 + (int)((ulonglong)lVar2 >> 0x20);
        uVar12 = sub_main_00132128(pUVar16,iVar9,(int)pUVar5,uVar7);
        pUVar19 = pURam00617aec;
        uVar8 = data_00617AE8;
        iVar13 = *(int *)(param_1 + 0xd4);
        bVar20 = *(Unk_main_flow_00131FE0_A0 **)(param_1 + 0xd0) < pUVar16;
        if ((int)(iVar13 - (iVar9 + (uint)bVar20)) < 0 ==
            (SBORROW4(iVar13,iVar9) != SBORROW4(iVar13 - iVar9,(uint)bVar20))) {
          iVar13 = *(int *)(param_1 + 0xdc);
          bVar20 = pUVar16 < *(Unk_main_flow_00131FE0_A0 **)(param_1 + 0xd8);
          if (((int)(iVar9 - (iVar13 + (uint)bVar20)) < 0 !=
               (SBORROW4(iVar9,iVar13) != SBORROW4(iVar9 - iVar13,(uint)bVar20))) &&
             (uVar6 = *(int *)(param_1 + 0xec) + 1, *(uint *)(param_1 + 0xec) = uVar6,
             pUVar19 = pURam00617aec, uVar8 = data_00617AE8, data_00617AD0 < uVar6)) {
            lVar2 = ZEXT48(pUVar5) * (ulonglong)(uVar12 + 1);
            uVar6 = (uint)lVar2;
            iVar9 = uVar6 + data_00617AE8;
            *(uint *)(param_1 + 0xd4) =
                 (int)&pURam00617aec->m_0 +
                 (uint)CARRY4(uVar6,data_00617AE8) +
                 (uVar12 + 1) * uVar7 +
                 (xo_r1 + (uint)(0xfffffffe < uVar12)) * (int)pUVar5 +
                 (int)((ulonglong)lVar2 >> 0x20);
            *(int *)(param_1 + 0xd0) = iVar9;
            uVar6 = sub_main_00132128(pUVar5,uVar7,2,0);
            uVar14 = (uint)(ZEXT48(pUVar5) * (ulonglong)uVar12);
            iVar13 = uVar12 * uVar7 +
                     xo_r1 * (int)pUVar5 + (int)(ZEXT48(pUVar5) * (ulonglong)uVar12 >> 0x20);
            iVar9 = iVar13 - (xo_r1_01 + (uint)(uVar14 < uVar6));
            *(uint *)(param_1 + 0xd8) = uVar14 - uVar6;
            *(int *)(param_1 + 0xdc) = iVar9;
            if (iVar9 < 0) {
              *(undefined4 *)(param_1 + 0xd8) = 0;
              *(undefined4 *)(param_1 + 0xdc) = 0;
            }
            *(undefined4 *)(param_1 + 0xec) = 0;
            *(uint *)(param_1 + 8) = uVar14 + uVar8;
            *(uint *)(param_1 + 0xc) = (int)&pUVar19->m_0 + (uint)CARRY4(uVar14,uVar8) + iVar13;
          }
        }
        else {
          pUStack_38 = pURam00617aec;
          lVar2 = ZEXT48(pUVar5) * (ulonglong)(uVar12 + 1);
          uVar6 = (uint)lVar2;
          bVar20 = CARRY4(uVar6,data_00617AE8);
          pUVar16 = (Unk_main_flow_00131FE0_A0 *)(uVar6 + data_00617AE8);
          *(Unk_main_flow_00131FE0_A0 **)(param_1 + 0xd0) = pUVar16;
          iVar9 = (int)&pUVar19->m_0 +
                  (uint)bVar20 +
                  (uVar12 + 1) * uVar7 +
                  (xo_r1 + (uint)(0xfffffffe < uVar12)) * (int)pUVar5 +
                  (int)((ulonglong)lVar2 >> 0x20);
          *(int *)(param_1 + 0xd4) = iVar9;
          uVar6 = sub_main_00132128(pUVar5,uVar7,2,0);
          *(uint *)(param_1 + 0xd8) = ((int)pUVar16 - (int)pUVar5) - uVar6;
          *(uint *)(param_1 + 0xdc) =
               (iVar9 - (uVar7 + (pUVar16 < pUVar5))) -
               (xo_r1_00 + (uint)((uint)((int)pUVar16 - (int)pUVar5) < uVar6));
          uVar6 = (uint)(ZEXT48(pUVar5) * (ulonglong)uVar12);
          *(uint *)(param_1 + 0xc) =
               (int)&pUStack_38->m_0 +
               (uint)CARRY4(uVar6,uVar8) +
               uVar12 * uVar7 +
               xo_r1 * (int)pUVar5 + (int)(ZEXT48(pUVar5) * (ulonglong)uVar12 >> 0x20);
          *(uint *)(param_1 + 8) = uVar6 + uVar8;
          *(undefined4 *)(param_1 + 0xec) = 0;
        }
        iVar9 = data_00617AE4;
        iVar13 = *(int *)(param_1 + 0xc);
        bVar20 = data_00617AE0 < *(uint *)(param_1 + 8);
        if ((int)(data_00617AE4 - (iVar13 + (uint)bVar20)) < 0 !=
            (SBORROW4(data_00617AE4,iVar13) != SBORROW4(data_00617AE4 - iVar13,(uint)bVar20))) {
          *(uint *)(param_1 + 8) = data_00617AE0;
          *(int *)(param_1 + 0xc) = iVar9;
        }
        if (*(uint *)(param_1 + 0x98) < 0x10) {
          *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) + 1;
          *(Unk_main_flow_00131FE0_A0 **)(param_1 + 0xa0) = pUVar17;
          *(uint *)(param_1 + 0xa4) = uVar18;
          *(Unk_main_flow_00131FE0_A0 **)(param_1 + 0xa8) = pUVar17;
          *(uint *)(param_1 + 0xac) = uVar18;
        }
        else {
          lVar2 = (ulonglong)*(uint *)(param_1 + 0xa0) * 0x1f;
          uVar8 = (uint)lVar2;
          iVar9 = sub_main_00132128((Unk_main_flow_00131FE0_A0 *)((int)&pUVar17->m_0 + uVar8),
                                    *(int *)(param_1 + 0xa4) * 0x1f +
                                    (int)((ulonglong)lVar2 >> 0x20) + uVar18 +
                                    (uint)CARRY4(uVar8,(uint)pUVar17),0x20,0);
          *(int *)(param_1 + 0xa0) = iVar9;
          *(undefined4 *)(param_1 + 0xa4) = xo_r1_02;
        }
        uVar7 = *(uint *)(param_1 + 0xa8) - *(uint *)(param_1 + 0xa0);
        *(uint *)(param_1 + 0x18) = uVar7;
        *(uint *)(param_1 + 0x1c) =
             *(int *)(param_1 + 0xac) -
             (*(int *)(param_1 + 0xa4) +
             (uint)(*(uint *)(param_1 + 0xa8) < *(uint *)(param_1 + 0xa0)));
        uVar12 = data_00617ADC;
        uVar8 = data_00617AD8;
        iVar9 = *(int *)(param_1 + 0x1c);
        if ((int)(data_00617ADC - (iVar9 + (uint)(data_00617AD8 < uVar7))) < 0 !=
            (SBORROW4(data_00617ADC,iVar9) !=
            SBORROW4(data_00617ADC - iVar9,(uint)(data_00617AD8 < uVar7)))) {
          iStack_28 = 1;
          *(uint *)(param_1 + 0x18) = data_00617AD8;
          *(uint *)(param_1 + 0x1c) = uVar12;
          *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0xa0);
          *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xa4);
        }
        iVar15 = *(int *)(param_1 + 0x1c);
        iVar9 = uVar12 + (uVar8 != 0);
        iVar13 = -iVar9;
        bVar20 = *(uint *)(param_1 + 0x18) < -uVar8;
        if ((int)(iVar15 - (iVar13 + (uint)bVar20)) < 0 ==
            (SBORROW4(iVar15,iVar13) != SBORROW4(iVar15 + iVar9,(uint)bVar20))) {
          if (iStack_28 == 0) goto LAB_00529898;
        }
        else {
          *(uint *)(param_1 + 0x18) = -uVar8;
          *(uint *)(param_1 + 0x1c) = -(uVar12 + (uVar8 != 0));
          *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
          *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0xa0);
          *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xa4);
        }
        uVar12 = 0;
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
LAB_00529898:
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -1;
      return ((ulonglong)(uVar12) << 32 | (ulonglong)(u32)(1));
    }
    uVar7 = *(int *)(param_1 + 0xbc) + 1;
    *(uint *)(param_1 + 0xbc) = uVar7;
    if (uVar7 == 1) {
      *(uint *)(param_1 + 0xc0) = uVar8;
      *(uint *)(param_1 + 0xc4) = uVar6;
    }
    else if (9 < uVar7) {
      uVar12 = uVar8 - *(uint *)(param_1 + 0xc0);
      uVar6 = uVar6 - (*(int *)(param_1 + 0xc4) + (uint)(uVar8 < *(uint *)(param_1 + 0xc0)));
      uVar3 = (ulonglong)uVar12 * 3 +
              ((ulonglong)
               (uint)(((int)uVar6 >> 0x1f) * -0x452cb512 +
                     (int)((ulonglong)uVar6 * 0xbad34aee >> 0x20)) << 0x20 |
              (ulonglong)uVar6 * 0xbad34aee & 0xffffffff) +
              ((ulonglong)(uVar6 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar12 * 0xbad34aee >> 0x20)));
      uVar12 = (uint)(uVar3 >> 0x20);
      iVar9 = (int)uVar12 >> 0x1f;
      lVar4 = (ulonglong)uVar12 * 0xd7b634db +
              ((ulonglong)(iVar9 * -0x2849cb25) << 32 | (ulonglong)(u32)((int)((uVar3 & 0xffffffff) * 0xd7b634db >> 0x20)));
      uVar18 = (uint)((ulonglong)lVar4 >> 0x20);
      lVar2 = (uVar3 & 0xffffffff) * 0x431bde82;
      uVar7 = (uint)((ulonglong)uVar12 * 0x431bde82);
      uVar8 = (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar4,(uint)lVar2);
      iVar13 = ((int)uVar8 >> 0x1f) + ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar8,uVar18) +
               iVar9 * 0x431bde82 + (int)((ulonglong)uVar12 * 0x431bde82 >> 0x20) +
               (uint)CARRY4(uVar8 + uVar18,uVar7);
      uVar8 = uVar8 + uVar18 + uVar7 >> 0x12 | iVar13 * 0x4000;
      uVar7 = -iVar9 + uVar8;
      uVar12 = uVar7 - 5000;
      if ((int)((iVar13 >> 0x12) + (uint)CARRY4(-iVar9,uVar8)) < (int)(uint)(uVar7 < 5000)) {
        uVar12 = 0;
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
  }
  else {
    uVar12 = *(int *)(param_1 + 0x40) + 1;
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    *(uint *)(param_1 + 0x40) = uVar12;
  }
LAB_00529434:
  return (ulonglong)uVar12 << 0x20;
}

