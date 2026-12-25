//! 0x00510070 sub_main_00510070
#include "types.h"
#include "main/Unk_main_flow_00506EF8_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined8 sub_main_00191E78(...);
extern "C" void sub_main_00509F78(Unk_main_flow_00506EF8_A0 *);
extern "C" void sub_main_0050A2B8(...);
extern "C" ulonglong sub_main_0050F2CC(void);
extern "C" void sub_main_0050F5CC(...);
extern "C" void sub_main_0050FCDC(Unk_main_flow_00506EF8_A0 *, undefined1 *, int, int);
extern int data_005AC300;
extern int data_005B91D4;
extern "C" undefined4 sub_main_00510070(int param_1,uint param_2,uint param_3,Unk_main_vtable_005DAE24 *param_4)
{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  void *pvVar4;
  float *pfVar5;
  Unk_main_vtable_005DAE24 *pUVar7;
  undefined4 uVar8;
  uint uVar9;
  void *pvVar10;
  undefined4 xo_r1;
  undefined4 xo_r1_00;
  byte *pbVar11;
  undefined4 xo_r1_01;
  undefined4 xo_r1_02;
  ulonglong xo_r1_03_64;
  undefined4 xo_r1_04;
  int xo_r2;
  void *xo_r2_00;
  void *xo_r2_01;
  int iVar12;
  int xo_r2_02;
  void *xo_r2_03;
  void *xo_r2_04;
  int xo_r2_05;
  void *xo_r2_06;
  void *xo_r2_07;
  void *xo_r2_08;
  code *pcVar13;
  undefined4 xo_r2_09;
  undefined4 xo_r2_10;
  code *xo_r2_11;
  undefined4 xo_r2_12;
  undefined4 xo_r2_13;
  code *xo_r2_14;
  code *xo_r2_15;
  code *xo_r2_16;
  code *xo_r2_17;
  uint uVar14;
  Unk_main_vtable_005DAE24 *xo_r3;
  Unk_main_vtable_005DAE24 *xo_r3_00;
  Unk_main_vtable_005DAE24 *xo_r3_01;
  Unk_main_vtable_005DAE24 *xo_r3_02;
  Unk_main_vtable_005DAE24 *xo_r3_03;
  Unk_main_vtable_005DAE24 *xo_r3_04;
  Unk_main_vtable_005DAE24 *xo_r3_05;
  Unk_main_vtable_005DAE24 *xo_r3_06;
  int iVar15;
  Unk_main_vtable_005DAE24 *xo_r3_07;
  Unk_main_vtable_005DAE24 *xo_r3_08;
  Unk_main_vtable_005DAE24 *xo_r3_09;
  Unk_main_vtable_005DAE24 *xo_r3_10;
  Unk_main_vtable_005DAE24 *xo_r3_11;
  Unk_main_vtable_005DAE24 *xo_r3_12;
  Unk_main_vtable_005DAE24 *xo_r3_13;
  Unk_main_vtable_005DAE24 *xo_r3_14;
  Unk_main_vtable_005DAE24 *xo_r3_15;
  Unk_main_vtable_005DAE24 *xo_r3_16;
  Unk_main_vtable_005DAE24 *xo_r3_17;
  Unk_main_vtable_005DAE24 *xo_r3_18;
  Unk_main_vtable_005DAE24 *xo_r3_19;
  Unk_main_vtable_005DAE24 *pUVar16;
  Unk_main_flow_00506EF8_A0 *ua_r4;
  int ua_r5;
  uint *puVar17;
  int ua_r7;
  int ua_r8;
  int ua_r9;
  undefined4 ua_r10;
  undefined1 *puVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  float *pfVar6;
  
  if (param_1 == 0x45) {
    if (*(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x10) == 0) {
      ua_r4->m_pad0[0] = 0x49;
      ua_r4->m_pad0[1] = 0;
      ua_r4->m_pad0[2] = 0;
      ua_r4->m_pad0[3] = 0;
      param_2 = 0;
    }
    else {
      param_3 = *(uint *)(*(int *)(ua_r4->m_pad2 + 4) + 0x14) & 0xffff;
      uVar14 = ua_r4->m_14;
      if (*(void **)(ua_r4->m_pad2 + 8) < (void *)(param_3)) {
        do {
          uVar9 = ua_r4->m_14;
          if (uVar9 == ua_r4->m_c) {
            iVar12 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c);
            if (iVar12 != 0 && uVar14 < uVar9) {
              uVar22 = sub_main_00191E78(*(undefined4 *)(ua_r5 + 0x30),
                                         (int)ua_r4->m_8 + uVar14,uVar9 - uVar14);
              uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
              *(int *)(ua_r5 + 0x30) = (int)uVar22;
              iVar12 = xo_r2;
              param_4 = xo_r3;
            }
            sub_main_0050A2B8(ua_r5,uVar9,iVar12,param_4);
            uVar14 = ua_r4->m_14;
            param_3 = (uint)xo_r2_00;
            param_4 = xo_r3_00;
            if (uVar14 == ua_r4->m_c) break;
          }
          iVar12 = ua_r4->m_14;
          uVar1 = *(undefined1 *)
                   (*(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x10) + *(int *)(ua_r4->m_pad2 + 8)
                   );
          param_4 = (Unk_main_vtable_005DAE24 *)(iVar12 + 1);
          ua_r4->m_14 = (int)param_4;
          *(undefined1 *)((int)ua_r4->m_8 + iVar12) = uVar1;
          pvVar4 = (void *)(*(int *)(ua_r4->m_pad2 + 8) + 1);
          *(void **)(ua_r4->m_pad2 + 8) = pvVar4;
          param_3 = *(uint *)(*(int *)(ua_r4->m_pad2 + 4) + 0x14) & 0xffff;
        } while (pvVar4 < (void *)(param_3));
      }
      bVar21 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c) != 0;
      uVar9 = 0;
      if (bVar21) {
        uVar9 = ua_r4->m_14;
      }
      if (bVar21 && uVar14 < uVar9) {
        uVar8 = sub_main_00191E78(*(undefined4 *)(ua_r5 + 0x30),(int)ua_r4->m_8 + uVar14,
                                  uVar9 - uVar14);
        *(undefined4 *)(ua_r5 + 0x30) = uVar8;
        param_3 = (uint)xo_r2_01;
        param_4 = xo_r3_01;
      }
      param_2 = *(uint *)(ua_r4->m_pad2 + 8);
      if ((void *)param_2 != *(void **)(*(int *)(ua_r4->m_pad2 + 4) + 0x14)) goto LAB_00510298;
      ua_r4->m_pad2[8] = 0;
      ua_r4->m_pad2[9] = 0;
      ua_r4->m_pad2[10] = 0;
      ua_r4->m_pad2[0xb] = 0;
      ua_r4->m_pad0[0] = 0x49;
      ua_r4->m_pad0[1] = 0;
      ua_r4->m_pad0[2] = 0;
      ua_r4->m_pad0[3] = 0;
    }
LAB_005102a4:
    if (*(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x1c) == 0) {
      ua_r4->m_pad0[0] = 0x5b;
      ua_r4->m_pad0[1] = 0;
      ua_r4->m_pad0[2] = 0;
      ua_r4->m_pad0[3] = 0;
    }
    else {
      pvVar4 = (void *)ua_r4->m_14;
      do {
        pvVar10 = (void *)ua_r4->m_14;
        if (pvVar10 == (void *)ua_r4->m_c) {
          iVar12 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c);
          if (iVar12 != 0 && pvVar4 < pvVar10) {
            uVar22 = sub_main_00191E78(*(undefined4 *)(ua_r5 + 0x30),
                                       (int)ua_r4->m_8 + (int)pvVar4,(int)pvVar10 - (int)pvVar4);
            pvVar10 = (void *)((ulonglong)uVar22 >> 0x20);
            *(int *)(ua_r5 + 0x30) = (int)uVar22;
            iVar12 = xo_r2_02;
            param_4 = xo_r3_02;
          }
          sub_main_0050A2B8(ua_r5,pvVar10,iVar12,param_4);
          pvVar4 = (void *)ua_r4->m_14;
          if (pvVar4 == (void *)ua_r4->m_c) {
            bVar21 = true;
            param_3 = (uint)xo_r2_03;
            param_4 = xo_r3_03;
            break;
          }
        }
        iVar12 = *(int *)(ua_r4->m_pad2 + 8);
        iVar19 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x1c);
        *(int *)(ua_r4->m_pad2 + 8) = iVar12 + 1;
        cVar2 = *(char *)(iVar19 + iVar12);
        iVar12 = ua_r4->m_14;
        param_3 = (uint)ua_r4->m_8;
        param_4 = (Unk_main_vtable_005DAE24 *)(iVar12 + 1);
        ua_r4->m_14 = (int)param_4;
        *(char *)(param_3 + iVar12) = cVar2;
        bVar21 = false;
      } while (cVar2 != '\0');
      bVar20 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c) != 0;
      param_2 = 0;
      if (bVar20) {
        param_2 = ua_r4->m_14;
      }
      if (bVar20 && pvVar4 < (void *)(param_2)) {
        uVar22 = sub_main_00191E78(*(undefined4 *)(ua_r5 + 0x30),(int)ua_r4->m_8 + (int)pvVar4
                                   ,param_2 - (int)pvVar4);
        param_2 = (uint)((ulonglong)uVar22 >> 0x20);
        *(int *)(ua_r5 + 0x30) = (int)uVar22;
        param_3 = (uint)xo_r2_04;
        param_4 = xo_r3_04;
      }
      if (bVar21) goto LAB_00510398;
      ua_r4->m_pad2[8] = 0;
      ua_r4->m_pad2[9] = 0;
      ua_r4->m_pad2[10] = 0;
      ua_r4->m_pad2[0xb] = 0;
      ua_r4->m_pad0[0] = 0x5b;
      ua_r4->m_pad0[1] = 0;
      ua_r4->m_pad0[2] = 0;
      ua_r4->m_pad0[3] = 0;
    }
LAB_005103b4:
    if (*(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x24) != 0) {
      pvVar4 = (void *)ua_r4->m_14;
      do {
        pvVar10 = (void *)ua_r4->m_14;
        if (pvVar10 == (void *)ua_r4->m_c) {
          iVar12 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c);
          if (iVar12 != 0 && pvVar4 < pvVar10) {
            uVar22 = sub_main_00191E78(*(undefined4 *)(ua_r5 + 0x30),
                                       (int)ua_r4->m_8 + (int)pvVar4,(int)pvVar10 - (int)pvVar4);
            pvVar10 = (void *)((ulonglong)uVar22 >> 0x20);
            *(int *)(ua_r5 + 0x30) = (int)uVar22;
            iVar12 = xo_r2_05;
            param_4 = xo_r3_05;
          }
          sub_main_0050A2B8(ua_r5,pvVar10,iVar12,param_4);
          pvVar4 = (void *)ua_r4->m_14;
          if (pvVar4 == (void *)ua_r4->m_c) {
            bVar21 = true;
            param_3 = (uint)xo_r2_06;
            param_4 = xo_r3_06;
            break;
          }
        }
        iVar19 = *(int *)(ua_r4->m_pad2 + 8);
        iVar15 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x24);
        *(int *)(ua_r4->m_pad2 + 8) = iVar19 + 1;
        iVar12 = ua_r4->m_14;
        cVar2 = *(char *)(iVar15 + iVar19);
        param_3 = (uint)ua_r4->m_8;
        param_4 = (Unk_main_vtable_005DAE24 *)(iVar12 + 1);
        ua_r4->m_14 = (int)param_4;
        *(char *)(param_3 + iVar12) = cVar2;
        bVar21 = false;
      } while (cVar2 != '\0');
      param_2 = *(uint *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c);
      if ((void *)param_2 != (void *)0x0) {
        param_3 = ua_r4->m_14;
      }
      if ((void *)param_2 != (void *)0x0 && pvVar4 < (void *)(param_3)) {
        uVar22 = sub_main_00191E78(*(undefined4 *)(ua_r5 + 0x30),(int)ua_r4->m_8 + (int)pvVar4
                                   ,param_3 - (int)pvVar4);
        param_2 = (uint)((ulonglong)uVar22 >> 0x20);
        *(int *)(ua_r5 + 0x30) = (int)uVar22;
        param_3 = (uint)xo_r2_07;
        param_4 = xo_r3_07;
      }
      if (bVar21) goto LAB_005104a0;
    }
    ua_r4->m_pad0[0] = 0x67;
    ua_r4->m_pad0[1] = 0;
    ua_r4->m_pad0[2] = 0;
    ua_r4->m_pad0[3] = 0;
LAB_005104b4:
    if (*(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c) != 0) {
      if ((uint)ua_r4->m_c < ua_r4->m_14 + 2U) {
        sub_main_0050A2B8(ua_r5,ua_r4->m_c,param_3,param_4);
        param_4 = xo_r3_08;
      }
      iVar12 = ua_r4->m_14;
      param_2 = ua_r4->m_c;
      param_3 = iVar12 + 2;
      if (param_2 < param_3) goto LAB_00510538;
      uVar8 = *(undefined4 *)(ua_r5 + 0x30);
      ua_r4->m_14 = iVar12 + 1;
      *(char *)((int)ua_r4->m_8 + iVar12) = (char)uVar8;
      uVar8 = *(undefined4 *)(ua_r5 + 0x30);
      iVar12 = ua_r4->m_14;
      ua_r4->m_14 = iVar12 + 1;
      *(char *)((int)ua_r4->m_8 + iVar12) = (char)((uint)uVar8 >> 8);
      uVar22 = sub_main_00191E78(0,0);
      param_2 = (uint)((ulonglong)uVar22 >> 0x20);
      *(int *)(ua_r5 + 0x30) = (int)uVar22;
      param_3 = (uint)xo_r2_08;
      param_4 = xo_r3_09;
    }
    *(undefined4 *)ua_r4->m_pad0 = ua_r10;
  }
  else {
LAB_00510298:
    if (*(int *)ua_r4->m_pad0 == 0x49) goto LAB_005102a4;
LAB_00510398:
    if (*(int *)ua_r4->m_pad0 == 0x5b) goto LAB_005103b4;
LAB_005104a0:
    if (*(int *)ua_r4->m_pad0 == 0x67) goto LAB_005104b4;
  }
LAB_00510538:
  if (ua_r4->m_14 == 0) {
    if (((*(int *)(ua_r5 + 4) == 0) && (ua_r7 <= ua_r8)) && (ua_r7 != 4))
    goto LAB_00510594;
  }
  else {
    sub_main_0050A2B8(ua_r5,param_2,param_3,param_4);
    param_4 = xo_r3_10;
    if (*(int *)(ua_r5 + 0x10) == 0) goto LAB_00510b74;
  }
  if (*(int *)ua_r4->m_pad0 == 0x29a) {
    if (*(int *)(ua_r5 + 4) != 0) {
LAB_00510594:
      *(undefined4 *)(ua_r5 + 0x18) = *(undefined4 *)(ua_r9 + 0x1c);
      return 0xfffffffb;
    }
LAB_005105ac:
    if (ua_r4->m_74 == (Unk_main_vtable_005DAE24 *)0x0) {
      if (ua_r7 == 0) {
        return 0;
      }
      if (*(int *)ua_r4->m_pad0 == 0x29a) goto LAB_00510b68;
    }
  }
  else if (*(int *)(ua_r5 + 4) == 0) goto LAB_005105ac;
  if (ua_r4->m_88 == 2) {
    puVar17 = &ua_r4->m_16a0;
    do {
      do {
        if ((ua_r4->m_74 == (Unk_main_vtable_005DAE24 *)0x0) &&
           (sub_main_00509F78(ua_r4), ua_r4->m_74 == (Unk_main_vtable_005DAE24 *)0x0)) {
          if (ua_r7 != 0) {
            iVar12 = ua_r4->m_5c;
            if (iVar12 < 0) {
              pbVar11 = (byte *)0x0;
            }
            else {
              pbVar11 = ua_r4->m_38->unk_4 + iVar12 + -4;
            }
            sub_main_0050F5CC(ua_r4,(int)pbVar11,ua_r4->m_6c - iVar12,(uint)(ua_r7 == 4));
            ua_r4->m_5c = ua_r4->m_6c;
            sub_main_0050A2B8((int)ua_r4->m_0,ua_r4->m_6c,xo_r2_10,xo_r3_12);
            iVar12 = *(int *)((int)ua_r4->m_0 + 0x10);
            uVar8 = xo_r1_00;
            pcVar13 = xo_r2_11;
            param_4 = xo_r3_13;
            goto joined_r0x00510784;
          }
          goto LAB_00510af0;
        }
        ua_r4->m_pad5[0] = 0;
        ua_r4->m_pad5[1] = 0;
        ua_r4->m_pad5[2] = 0;
        ua_r4->m_pad5[3] = 0;
        bVar3 = ua_r4->m_38->unk_4[ua_r4->m_6c + -4];
        *(undefined2 *)(ua_r4->m_16a4 + *puVar17 * 2) = 0;
        uVar14 = *puVar17;
        *puVar17 = uVar14 + 1;
        *(byte *)(ua_r4->m_1698 + uVar14) = bVar3;
        *(short *)(ua_r4->m_pad7 + (uint)bVar3 * 4 + 8) =
             *(short *)(ua_r4->m_pad7 + (uint)bVar3 * 4 + 8) + 1;
        iVar12 = ua_r4->m_6c + 1;
        ua_r4->m_74 = (Unk_main_vtable_005DAE24 *)((int)&ua_r4->m_74[-1].m_5e6 + 1);
        ua_r4->m_6c = iVar12;
      } while (*puVar17 != *(int *)ua_r4->m_pad16 - 1U);
      iVar19 = ua_r4->m_5c;
      if (iVar19 < 0) {
        pbVar11 = (byte *)0x0;
      }
      else {
        pbVar11 = ua_r4->m_38->unk_4 + iVar19 + -4;
      }
      sub_main_0050F5CC(ua_r4,(int)pbVar11,iVar12 - iVar19,0);
      ua_r4->m_5c = ua_r4->m_6c;
      sub_main_0050A2B8((int)ua_r4->m_0,xo_r1,xo_r2_09,xo_r3_11);
    } while (*(int *)((int)ua_r4->m_0 + 0x10) != 0);
  }
  else {
    if (ua_r4->m_88 == 3) {
      puVar17 = &ua_r4->m_16a0;
LAB_005107c4:
      while ((Unk_main_vtable_005DAE24 *)0x101 < ua_r4->m_74) {
LAB_005107f4:
        pUVar16 = ua_r4->m_74;
        ua_r4->m_pad5[0] = 0;
        ua_r4->m_pad5[1] = 0;
        ua_r4->m_pad5[2] = 0;
        ua_r4->m_pad5[3] = 0;
        if ((pUVar16 < (Unk_main_vtable_005DAE24 *)0x3) || (ua_r4->m_6c == 0)) {
LAB_00510980:
          bVar3 = ua_r4->m_38->unk_4[ua_r4->m_6c + -4];
          *(undefined2 *)(ua_r4->m_16a4 + *puVar17 * 2) = 0;
          uVar14 = *puVar17;
          *puVar17 = uVar14 + 1;
          *(byte *)(ua_r4->m_1698 + uVar14) = bVar3;
          *(short *)(ua_r4->m_pad7 + (uint)bVar3 * 4 + 8) =
               *(short *)(ua_r4->m_pad7 + (uint)bVar3 * 4 + 8) + 1;
          bVar21 = *puVar17 == *(int *)ua_r4->m_pad16 - 1U;
          ua_r4->m_6c = ua_r4->m_6c + 1;
          ua_r4->m_74 = (Unk_main_vtable_005DAE24 *)((int)&ua_r4->m_74[-1].m_5e6 + 1);
        }
        else {
          pbVar11 = ua_r4->m_38->unk_4 + ua_r4->m_6c + -4;
          bVar3 = pbVar11[-1];
          if ((*pbVar11 != bVar3) || ((pbVar11[1] != bVar3 || (pbVar11[2] != bVar3))))
          goto LAB_00510980;
          pfVar6 = (float *)(pbVar11 + 2);
          do {
            pfVar5 = (float *)((int)pfVar6 + 1);
            if (((((*(byte *)pfVar5 != bVar3) ||
                  (pfVar5 = (float *)((int)pfVar6 + 2), *(byte *)pfVar5 != bVar3)) ||
                 (pfVar5 = (float *)((int)pfVar6 + 3), *(byte *)pfVar5 != bVar3)) ||
                ((pfVar5 = pfVar6 + 1, *(byte *)pfVar5 != bVar3 ||
                 (pfVar5 = (float *)((int)pfVar6 + 5), *(byte *)pfVar5 != bVar3)))) ||
               ((pfVar5 = (float *)((int)pfVar6 + 6), *(byte *)pfVar5 != bVar3 ||
                ((pfVar5 = (float *)((int)pfVar6 + 7), *(byte *)pfVar5 != bVar3 ||
                 (pfVar5 = pfVar6 + 2, *(byte *)pfVar5 != bVar3)))))) break;
            pfVar6 = pfVar5;
          } while (pfVar5 < (float *)(pbVar11 + 0x102));
          pUVar7 = (Unk_main_vtable_005DAE24 *)(0x102 - ((int)(pbVar11 + 0x102) - (int)pfVar5));
          if (pUVar7 <= pUVar16) {
            pUVar16 = pUVar7;
          }
          *(Unk_main_vtable_005DAE24 **)ua_r4->m_pad5 = pUVar7;
          *(Unk_main_vtable_005DAE24 **)ua_r4->m_pad5 = pUVar16;
          if (pUVar16 < (Unk_main_vtable_005DAE24 *)0x3) goto LAB_00510980;
          puVar18 = (undefined1 *)((int)&pUVar16[-1].m_5e4 + 1);
          *(undefined2 *)(ua_r4->m_16a4 + *puVar17 * 2) = 1;
          uVar14 = *puVar17;
          *puVar17 = uVar14 + 1;
          *(char *)(ua_r4->m_1698 + uVar14) = (char)puVar18;
          *(short *)(ua_r4->m_pad9 +
                    (uint)(byte)(&data_005B91D4)[(uint)puVar18 & 0xff] * 4 + 0x3cc) =
               *(short *)(ua_r4->m_pad9 +
                         (uint)(byte)(&data_005B91D4)[(uint)puVar18 & 0xff] * 4 + 0x3cc) + 1;
          *(short *)(ua_r4->m_pad10 + 0x3d8) = *(short *)(ua_r4->m_pad10 + 0x3d8) + 1;
          pUVar16 = ua_r4->m_74;
          bVar21 = *puVar17 == *(int *)ua_r4->m_pad16 - 1U;
          iVar12 = *(int *)ua_r4->m_pad5;
          iVar19 = ua_r4->m_6c;
          ua_r4->m_pad5[0] = 0;
          ua_r4->m_pad5[1] = 0;
          ua_r4->m_pad5[2] = 0;
          ua_r4->m_pad5[3] = 0;
          ua_r4->m_74 = (Unk_main_vtable_005DAE24 *)((int)pUVar16 - iVar12);
          ua_r4->m_6c = iVar19 + iVar12;
        }
        if (bVar21) goto code_r0x005109f8;
      }
      sub_main_00509F78(ua_r4);
      if (((Unk_main_vtable_005DAE24 *)0x101 < ua_r4->m_74) || (ua_r7 != 0)) {
        if (ua_r4->m_74 != (Unk_main_vtable_005DAE24 *)0x0) goto LAB_005107f4;
        iVar12 = ua_r4->m_5c;
        if (iVar12 < 0) {
          pbVar11 = (byte *)0x0;
        }
        else {
          pbVar11 = ua_r4->m_38->unk_4 + iVar12 + -4;
        }
        sub_main_0050F5CC(ua_r4,(int)pbVar11,ua_r4->m_6c - iVar12,(uint)(ua_r7 == 4));
        ua_r4->m_5c = ua_r4->m_6c;
        sub_main_0050A2B8((int)ua_r4->m_0,ua_r4->m_6c,xo_r2_13,xo_r3_15);
        iVar12 = *(int *)((int)ua_r4->m_0 + 0x10);
        uVar8 = xo_r1_01;
        pcVar13 = xo_r2_14;
        param_4 = xo_r3_16;
joined_r0x00510784:
        if (iVar12 != 0) {
          if (ua_r7 == 4) goto LAB_00510adc;
          goto LAB_00510a9c;
        }
        if (ua_r7 != 4) goto LAB_00510af0;
        goto LAB_00510ae8;
      }
      goto LAB_00510af0;
    }
    pcVar13 = *(code **)(&data_005AC300 + ua_r4->m_84 * 0xc);
    uVar22 = (*pcVar13)();
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar12 = (int)uVar22;
    if (iVar12 != 2) {
      if (iVar12 == 3) {
LAB_00510adc:
        ua_r4->m_pad0[0] = 0x9a;
        ua_r4->m_pad0[1] = 2;
        ua_r4->m_pad0[2] = 0;
        ua_r4->m_pad0[3] = 0;
      }
      else {
        if (iVar12 == 0 || iVar12 == 2) goto LAB_00510af0;
        if (iVar12 == 1) {
LAB_00510a9c:
          if (ua_r7 == 1) {
            xo_r1_03_64 = sub_main_0050F2CC();
            uVar8 = (u32)(xo_r1_03_64 >> 32);
            pcVar13 = xo_r2_16;
            param_4 = xo_r3_18;
          }
          else if ((ua_r7 != 5) &&
                  (sub_main_0050FCDC(ua_r4,(undefined1 *)0x0,0,0), uVar8 = xo_r1_02,
                  pcVar13 = xo_r2_15, param_4 = xo_r3_17, ua_r7 == 3)) {
            *(undefined2 *)(ua_r4->m_44 + ua_r4->m_4c * 2 + -2) = 0;
            sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)ua_r4->m_44,
                              (Unk_main_vtable_005D66D0 *)(ua_r4->m_4c * 2 + -2));
            uVar8 = xo_r1_04;
            pcVar13 = xo_r2_17;
            param_4 = xo_r3_19;
            if (ua_r4->m_74 == (Unk_main_vtable_005DAE24 *)0x0) {
              ua_r4->m_6c = 0;
              ua_r4->m_5c = 0;
            }
          }
          sub_main_0050A2B8(ua_r5,uVar8,pcVar13,param_4);
          if (*(int *)(ua_r5 + 0x10) == 0) {
LAB_00510b74:
            ua_r4->m_pad2[0x10] = 0xff;
            ua_r4->m_pad2[0x11] = 0xff;
            ua_r4->m_pad2[0x12] = 0xff;
            ua_r4->m_pad2[0x13] = 0xff;
            return 0;
          }
        }
      }
LAB_00510b68:
      if (ua_r7 != 4) {
        return 0;
      }
      if (0 < *(int *)ua_r4->m_pad2) {
        if (*(int *)ua_r4->m_pad2 == 2) {
          iVar12 = ua_r4->m_14;
          uVar8 = *(undefined4 *)(ua_r5 + 0x30);
          ua_r4->m_14 = iVar12 + 1;
          *(char *)((int)ua_r4->m_8 + iVar12) = (char)uVar8;
          uVar8 = *(undefined4 *)(ua_r5 + 0x30);
          iVar12 = ua_r4->m_14;
          ua_r4->m_14 = iVar12 + 1;
          *(char *)((int)ua_r4->m_8 + iVar12) = (char)((uint)uVar8 >> 8);
          uVar8 = *(undefined4 *)(ua_r5 + 0x30);
          iVar12 = ua_r4->m_14;
          ua_r4->m_14 = iVar12 + 1;
          *(char *)((int)ua_r4->m_8 + iVar12) = (char)((uint)uVar8 >> 0x10);
          uVar8 = *(undefined4 *)(ua_r5 + 0x30);
          iVar12 = ua_r4->m_14;
          ua_r4->m_14 = iVar12 + 1;
          *(char *)((int)ua_r4->m_8 + iVar12) = (char)((uint)uVar8 >> 0x18);
          iVar12 = ua_r4->m_14;
          uVar8 = *(undefined4 *)(ua_r5 + 8);
          ua_r4->m_14 = iVar12 + 1;
          *(char *)((int)ua_r4->m_8 + iVar12) = (char)uVar8;
          uVar8 = *(undefined4 *)(ua_r5 + 8);
          iVar12 = ua_r4->m_14;
          ua_r4->m_14 = iVar12 + 1;
          *(char *)((int)ua_r4->m_8 + iVar12) = (char)((uint)uVar8 >> 8);
          uVar8 = *(undefined4 *)(ua_r5 + 8);
          iVar12 = ua_r4->m_14;
          ua_r4->m_14 = iVar12 + 1;
          *(char *)((int)ua_r4->m_8 + iVar12) = (char)((uint)uVar8 >> 0x10);
          uVar14 = *(uint *)(ua_r5 + 8);
          iVar12 = ua_r4->m_14;
          pvVar10 = ua_r4->m_8;
          pUVar16 = (Unk_main_vtable_005DAE24 *)(iVar12 + 1);
          pvVar4 = (void *)(uVar14 >> 0x18);
          ua_r4->m_14 = (int)pUVar16;
          *(char *)((int)pvVar10 + iVar12) = (char)(uVar14 >> 0x18);
        }
        else {
          uVar8 = *(undefined4 *)(ua_r5 + 0x30);
          iVar12 = ua_r4->m_14;
          ua_r4->m_14 = iVar12 + 1;
          *(char *)((int)ua_r4->m_8 + iVar12) = (char)((uint)uVar8 >> 0x18);
          iVar12 = ua_r4->m_14;
          ua_r4->m_14 = iVar12 + 1;
          *(char *)((int)ua_r4->m_8 + iVar12) = (char)((uint)uVar8 >> 0x10);
          uVar8 = *(undefined4 *)(ua_r5 + 0x30);
          iVar12 = ua_r4->m_14;
          ua_r4->m_14 = iVar12 + 1;
          *(char *)((int)ua_r4->m_8 + iVar12) = (char)((uint)uVar8 >> 8);
          pvVar10 = (void *)ua_r4->m_14;
          pvVar4 = ua_r4->m_8;
          pUVar16 = (Unk_main_vtable_005DAE24 *)((int)pvVar10 + 1);
          ua_r4->m_14 = (int)pUVar16;
          *(char *)((int)pvVar4 + (int)pvVar10) = (char)uVar8;
        }
        sub_main_0050A2B8(ua_r5,pvVar10,pvVar4,pUVar16);
        if (0 < *(int *)ua_r4->m_pad2) {
          *(int *)ua_r4->m_pad2 = -*(int *)ua_r4->m_pad2;
        }
        if (ua_r4->m_14 != 0) {
          return 0;
        }
      }
      return 1;
    }
LAB_00510ae8:
    ua_r4->m_pad0[0] = 0x9a;
    ua_r4->m_pad0[1] = 2;
    ua_r4->m_pad0[2] = 0;
    ua_r4->m_pad0[3] = 0;
  }
LAB_00510af0:
  if (*(int *)(ua_r5 + 0x10) == 0) {
    ua_r4->m_pad2[0x10] = 0xff;
    ua_r4->m_pad2[0x11] = 0xff;
    ua_r4->m_pad2[0x12] = 0xff;
    ua_r4->m_pad2[0x13] = 0xff;
  }
  return 0;
code_r0x005109f8:
  iVar12 = ua_r4->m_5c;
  if (iVar12 < 0) {
    pbVar11 = (byte *)0x0;
  }
  else {
    pbVar11 = ua_r4->m_38->unk_4 + iVar12 + -4;
  }
  sub_main_0050F5CC(ua_r4,(int)pbVar11,ua_r4->m_6c - iVar12,0);
  ua_r4->m_5c = ua_r4->m_6c;
  sub_main_0050A2B8((int)ua_r4->m_0,ua_r4->m_6c,xo_r2_12,xo_r3_14);
  if (*(int *)((int)ua_r4->m_0 + 0x10) == 0) goto LAB_00510af0;
  goto LAB_005107c4;
}

