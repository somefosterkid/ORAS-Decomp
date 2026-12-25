//! 0x0050FEB0 sub_main_0050FEB0
#include "types.h"
#include "main/Unk_main_flow_00506EF8_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(void* p, u32 n);
extern "C" undefined8 sub_main_00191AC8(int, int);
extern "C" int sub_main_00191E78(...);
extern "C" void sub_main_00509F78(Unk_main_flow_00506EF8_A0 *);
extern "C" void sub_main_0050A2B8(...);
extern "C" ulonglong sub_main_0050F2CC(Unk_main_flow_00506EF8_A0 *);
extern "C" void sub_main_0050F5CC(...);
extern "C" void sub_main_0050FCDC(Unk_main_flow_00506EF8_A0 *, undefined1 *, int, int);
extern "C" undefined4 sub_main_00510058(void);
extern int data_005AC300;
extern int data_005B91D4;
extern int data_005E6695;
extern "C" undefined4 sub_main_0050FEB0(int *param_1,int param_2,void *param_3,Unk_main_vtable_005DAE24 *param_4)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  void *pvVar7;
  float *pfVar8;
  Unk_main_vtable_005DAE24 *pUVar10;
  char cVar11;
  undefined1 uVar12;
  void *pvVar13;
  uint uVar14;
  undefined4 xo_r1;
  undefined4 xo_r1_00;
  byte *pbVar15;
  undefined4 xo_r1_01;
  undefined4 xo_r1_02;
  ulonglong xo_r1_03_64;
  undefined4 xo_r1_04;
  char cVar16;
  char cVar17;
  char cVar18;
  void *xo_r2;
  void *xo_r2_00;
  int xo_r2_01;
  void *xo_r2_02;
  void *xo_r2_03;
  int xo_r2_04;
  void *xo_r2_05;
  void *xo_r2_06;
  int xo_r2_07;
  void *xo_r2_08;
  void *xo_r2_09;
  void *xo_r2_10;
  code *pcVar19;
  undefined4 xo_r2_11;
  undefined4 xo_r2_12;
  code *xo_r2_13;
  undefined4 xo_r2_14;
  undefined4 xo_r2_15;
  code *xo_r2_16;
  code *xo_r2_17;
  code *xo_r2_18;
  code *xo_r2_19;
  Unk_main_vtable_005DAE24 *xo_r3;
  Unk_main_vtable_005DAE24 *xo_r3_00;
  Unk_main_vtable_005DAE24 *xo_r3_01;
  Unk_main_vtable_005DAE24 *xo_r3_02;
  Unk_main_vtable_005DAE24 *xo_r3_03;
  Unk_main_vtable_005DAE24 *xo_r3_04;
  Unk_main_vtable_005DAE24 *xo_r3_05;
  Unk_main_vtable_005DAE24 *xo_r3_06;
  Unk_main_vtable_005DAE24 *xo_r3_07;
  Unk_main_vtable_005DAE24 *xo_r3_08;
  int iVar20;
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
  Unk_main_vtable_005DAE24 *xo_r3_20;
  Unk_main_vtable_005DAE24 *xo_r3_21;
  Unk_main_vtable_005DAE24 *pUVar21;
  Unk_main_flow_00506EF8_A0 *ua_r4;
  uint *puVar22;
  int iVar23;
  undefined1 *puVar24;
  bool bVar25;
  bool bVar26;
  undefined8 uVar27;
  float *pfVar9;
  
  if (param_1 != (int *)0x0) {
    ua_r4 = (Unk_main_flow_00506EF8_A0 *)param_1[7];
  }
  if (((param_1 == (int *)0x0 || ua_r4 == (Unk_main_flow_00506EF8_A0 *)0x0) || (5 < param_2)) ||
     (param_2 < 0)) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((*param_1 == 0 && (param_1[1] != 0)))) ||
     ((pvVar13 = *(void **)ua_r4->m_pad0, pvVar13 == (void *)0x29a && (param_2 != 4)))) {
    param_1[6] = (int)"...";
    return 0xfffffffe;
  }
  if (param_1[4] == 0) goto LAB_00510594;
  ua_r4->m_0 = param_1;
  iVar23 = *(int *)(ua_r4->m_pad2 + 0x10);
  *(int *)(ua_r4->m_pad2 + 0x10) = param_2;
  if (pvVar13 == (void *)0x2a) {
    if (*(int *)ua_r4->m_pad2 != 2) {
      if ((ua_r4->m_88 < 2) && (iVar2 = ua_r4->m_84, 1 < iVar2)) {
        iVar3 = iVar2;
        if (6 < iVar2) {
          iVar3 = 3;
        }
        if (iVar2 == 6) {
          iVar3 = 2;
        }
        if (iVar2 < 6) {
          iVar3 = 1;
        }
      }
      else {
        iVar3 = 0;
      }
      uVar4 = *(int *)ua_r4->m_pad3 * 0x1000 - 0x7800U | iVar3 << 6;
      if (ua_r4->m_6c != 0) {
        uVar4 = uVar4 | 0x20;
      }
      ua_r4->m_pad0[0] = 0x71;
      ua_r4->m_pad0[1] = 0;
      ua_r4->m_pad0[2] = 0;
      ua_r4->m_pad0[3] = 0;
      iVar2 = (uint)((ulonglong)uVar4 * 0x42108421 + 0x42108421 >> 0x23) * 0x1f + 0x1f;
      iVar3 = ua_r4->m_14;
      ua_r4->m_14 = iVar3 + 1;
      *(char *)((int)ua_r4->m_8 + iVar3) = (char)((uint)iVar2 >> 8);
      iVar3 = ua_r4->m_14;
      ua_r4->m_14 = iVar3 + 1;
      *(char *)((int)ua_r4->m_8 + iVar3) = (char)iVar2;
      if (ua_r4->m_6c == 0) {
        uVar5 = sub_main_00510058();
        return uVar5;
      }
      iVar2 = param_1[0xc];
      iVar3 = ua_r4->m_14;
      ua_r4->m_14 = iVar3 + 1;
      *(char *)((int)ua_r4->m_8 + iVar3) = (char)((uint)iVar2 >> 0x18);
      iVar3 = ua_r4->m_14;
      ua_r4->m_14 = iVar3 + 1;
      *(char *)((int)ua_r4->m_8 + iVar3) = (char)((uint)iVar2 >> 0x10);
      iVar2 = param_1[0xc];
      iVar3 = ua_r4->m_14;
      ua_r4->m_14 = iVar3 + 1;
      *(char *)((int)ua_r4->m_8 + iVar3) = (char)((uint)iVar2 >> 8);
      iVar3 = ua_r4->m_14;
      ua_r4->m_14 = iVar3 + 1;
      *(char *)((int)ua_r4->m_8 + iVar3) = (char)iVar2;
      uVar27 = sub_main_00191AC8(0,0);
      pvVar13 = (void *)((ulonglong)uVar27 >> 0x20);
      param_1[0xc] = (int)uVar27;
      param_3 = xo_r2;
      param_4 = xo_r3;
      goto LAB_0050fe64;
    }
    iVar2 = sub_main_00191E78(0,0);
    param_1[0xc] = iVar2;
    iVar2 = ua_r4->m_14;
    ua_r4->m_14 = iVar2 + 1;
    *(undefined1 *)((int)ua_r4->m_8 + iVar2) = 0x1f;
    iVar2 = ua_r4->m_14;
    ua_r4->m_14 = iVar2 + 1;
    *(undefined1 *)((int)ua_r4->m_8 + iVar2) = 0x8b;
    iVar2 = ua_r4->m_14;
    ua_r4->m_14 = iVar2 + 1;
    *(undefined1 *)((int)ua_r4->m_8 + iVar2) = 8;
    piVar6 = *(int **)(ua_r4->m_pad2 + 4);
    if (piVar6 != (int *)0x0) {
      iVar2 = *piVar6;
      cVar16 = '\0';
      if (piVar6[0xb] != 0) {
        cVar16 = '\x02';
      }
      if (piVar6[4] == 0) {
        cVar17 = '\0';
      }
      else {
        cVar17 = '\x04';
      }
      if (piVar6[7] == 0) {
        cVar18 = '\0';
      }
      else {
        cVar18 = '\b';
      }
      iVar3 = ua_r4->m_14;
      if (piVar6[9] == 0) {
        cVar11 = '\0';
      }
      else {
        cVar11 = '\x10';
      }
      ua_r4->m_14 = iVar3 + 1;
      *(char *)((int)ua_r4->m_8 + iVar3) = cVar11 + cVar18 + (iVar2 != 0) + cVar16 + cVar17;
      iVar2 = ua_r4->m_14;
      uVar5 = *(undefined4 *)(*(int *)(ua_r4->m_pad2 + 4) + 4);
      ua_r4->m_14 = iVar2 + 1;
      *(char *)((int)ua_r4->m_8 + iVar2) = (char)uVar5;
      iVar2 = ua_r4->m_14;
      uVar5 = *(undefined4 *)(*(int *)(ua_r4->m_pad2 + 4) + 4);
      ua_r4->m_14 = iVar2 + 1;
      *(char *)((int)ua_r4->m_8 + iVar2) = (char)((uint)uVar5 >> 8);
      iVar2 = ua_r4->m_14;
      uVar5 = *(undefined4 *)(*(int *)(ua_r4->m_pad2 + 4) + 4);
      ua_r4->m_14 = iVar2 + 1;
      *(char *)((int)ua_r4->m_8 + iVar2) = (char)((uint)uVar5 >> 0x10);
      iVar2 = ua_r4->m_14;
      uVar5 = *(undefined4 *)(*(int *)(ua_r4->m_pad2 + 4) + 4);
      ua_r4->m_14 = iVar2 + 1;
      *(char *)((int)ua_r4->m_8 + iVar2) = (char)((uint)uVar5 >> 0x18);
      if (ua_r4->m_84 == 9) {
        uVar12 = 2;
      }
      else if ((ua_r4->m_88 < 2) && (1 < ua_r4->m_84)) {
        uVar12 = 0;
      }
      else {
        uVar12 = 4;
      }
      iVar2 = ua_r4->m_14;
      ua_r4->m_14 = iVar2 + 1;
      *(undefined1 *)((int)ua_r4->m_8 + iVar2) = uVar12;
      iVar2 = ua_r4->m_14;
      param_3 = ua_r4->m_8;
      uVar5 = *(undefined4 *)(*(int *)(ua_r4->m_pad2 + 4) + 0xc);
      param_4 = (Unk_main_vtable_005DAE24 *)(iVar2 + 1);
      ua_r4->m_14 = (int)param_4;
      *(char *)((int)param_3 + iVar2) = (char)uVar5;
      if (*(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x10) != 0) {
        uVar5 = *(undefined4 *)(*(int *)(ua_r4->m_pad2 + 4) + 0x14);
        iVar2 = ua_r4->m_14;
        ua_r4->m_14 = iVar2 + 1;
        *(char *)((int)ua_r4->m_8 + iVar2) = (char)uVar5;
        iVar2 = ua_r4->m_14;
        param_3 = ua_r4->m_8;
        uVar5 = *(undefined4 *)(*(int *)(ua_r4->m_pad2 + 4) + 0x14);
        param_4 = (Unk_main_vtable_005DAE24 *)(iVar2 + 1);
        ua_r4->m_14 = (int)param_4;
        *(char *)((int)param_3 + iVar2) = (char)((uint)uVar5 >> 8);
      }
      if (*(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c) != 0) {
        iVar2 = sub_main_00191E78(param_1[0xc],ua_r4->m_8,ua_r4->m_14);
        param_1[0xc] = iVar2;
        param_3 = xo_r2_00;
        param_4 = xo_r3_00;
      }
      ua_r4->m_pad2[8] = 0;
      ua_r4->m_pad2[9] = 0;
      ua_r4->m_pad2[10] = 0;
      ua_r4->m_pad2[0xb] = 0;
      ua_r4->m_pad0[0] = 0x45;
      ua_r4->m_pad0[1] = 0;
      ua_r4->m_pad0[2] = 0;
      ua_r4->m_pad0[3] = 0;
      goto LAB_0051009c;
    }
    *(undefined1 *)((int)ua_r4->m_8 + ua_r4->m_14) = 0;
    iVar2 = ua_r4->m_14 + 1;
    ua_r4->m_14 = iVar2;
    *(undefined1 *)((int)ua_r4->m_8 + iVar2) = 0;
    iVar2 = ua_r4->m_14 + 1;
    ua_r4->m_14 = iVar2;
    *(undefined1 *)((int)ua_r4->m_8 + iVar2) = 0;
    iVar2 = ua_r4->m_14 + 1;
    ua_r4->m_14 = iVar2;
    *(undefined1 *)((int)ua_r4->m_8 + iVar2) = 0;
    pvVar13 = ua_r4->m_8;
    iVar2 = ua_r4->m_14 + 1;
    ua_r4->m_14 = iVar2;
    *(undefined1 *)((int)pvVar13 + iVar2) = 0;
    iVar2 = ua_r4->m_14;
    iVar20 = ua_r4->m_84;
    iVar3 = iVar2 + 1;
    if (iVar20 == 9) {
      pvVar13 = (void *)0x2;
    }
    uVar12 = ((u8)(u32)(pvVar13));
    ua_r4->m_14 = iVar3;
    if (iVar20 != 9) {
      if ((ua_r4->m_88 < 2) && (1 < iVar20)) {
        uVar12 = 0;
      }
      else {
        uVar12 = 4;
      }
    }
    ua_r4->m_14 = iVar2 + 2;
    pvVar13 = (void *)0x3;
    *(undefined1 *)((int)ua_r4->m_8 + iVar3) = uVar12;
    iVar2 = ua_r4->m_14;
    param_3 = ua_r4->m_8;
    param_4 = (Unk_main_vtable_005DAE24 *)(iVar2 + 1);
    ua_r4->m_14 = (int)param_4;
    *(undefined1 *)((int)param_3 + iVar2) = 3;
LAB_00510534:
    ua_r4->m_pad0[0] = 0x71;
    ua_r4->m_pad0[1] = 0;
    ua_r4->m_pad0[2] = 0;
    ua_r4->m_pad0[3] = 0;
  }
  else {
LAB_0050fe64:
    if (*(int *)ua_r4->m_pad0 == 0x45) {
LAB_0051009c:
      if (*(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x10) == 0) {
        ua_r4->m_pad0[0] = 0x49;
        ua_r4->m_pad0[1] = 0;
        ua_r4->m_pad0[2] = 0;
        ua_r4->m_pad0[3] = 0;
        pvVar13 = (void *)0x0;
      }
      else {
        param_3 = (void *)(*(uint *)(*(int *)(ua_r4->m_pad2 + 4) + 0x14) & 0xffff);
        uVar4 = ua_r4->m_14;
        if (*(void **)(ua_r4->m_pad2 + 8) < param_3) {
          do {
            uVar14 = ua_r4->m_14;
            if (uVar14 == ua_r4->m_c) {
              iVar2 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c);
              if (iVar2 != 0 && uVar4 < uVar14) {
                uVar27 = sub_main_00191E78(param_1[0xc],(int)ua_r4->m_8 + uVar4,uVar14 - uVar4);
                uVar14 = (uint)((ulonglong)uVar27 >> 0x20);
                param_1[0xc] = (int)uVar27;
                iVar2 = xo_r2_01;
                param_4 = xo_r3_01;
              }
              sub_main_0050A2B8((int)param_1,uVar14,iVar2,param_4);
              uVar4 = ua_r4->m_14;
              param_3 = xo_r2_02;
              param_4 = xo_r3_02;
              if (uVar4 == ua_r4->m_c) break;
            }
            iVar2 = ua_r4->m_14;
            uVar12 = *(undefined1 *)
                      (*(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x10) +
                      *(int *)(ua_r4->m_pad2 + 8));
            param_4 = (Unk_main_vtable_005DAE24 *)(iVar2 + 1);
            ua_r4->m_14 = (int)param_4;
            *(undefined1 *)((int)ua_r4->m_8 + iVar2) = uVar12;
            pvVar13 = (void *)(*(int *)(ua_r4->m_pad2 + 8) + 1);
            *(void **)(ua_r4->m_pad2 + 8) = pvVar13;
            param_3 = (void *)(*(uint *)(*(int *)(ua_r4->m_pad2 + 4) + 0x14) & 0xffff);
          } while (pvVar13 < param_3);
        }
        bVar26 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c) != 0;
        uVar14 = 0;
        if (bVar26) {
          uVar14 = ua_r4->m_14;
        }
        if (bVar26 && uVar4 < uVar14) {
          iVar2 = sub_main_00191E78(param_1[0xc],(int)ua_r4->m_8 + uVar4,uVar14 - uVar4);
          param_1[0xc] = iVar2;
          param_3 = xo_r2_03;
          param_4 = xo_r3_03;
        }
        pvVar13 = *(void **)(ua_r4->m_pad2 + 8);
        if (pvVar13 != *(void **)(*(int *)(ua_r4->m_pad2 + 4) + 0x14)) goto LAB_00510298;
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
        pvVar7 = (void *)ua_r4->m_14;
        do {
          pvVar13 = (void *)ua_r4->m_14;
          if (pvVar13 == (void *)ua_r4->m_c) {
            iVar2 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c);
            if (iVar2 != 0 && pvVar7 < pvVar13) {
              uVar27 = sub_main_00191E78(param_1[0xc],(int)ua_r4->m_8 + (int)pvVar7,
                                         (int)pvVar13 - (int)pvVar7);
              pvVar13 = (void *)((ulonglong)uVar27 >> 0x20);
              param_1[0xc] = (int)uVar27;
              iVar2 = xo_r2_04;
              param_4 = xo_r3_04;
            }
            sub_main_0050A2B8((int)param_1,pvVar13,iVar2,param_4);
            pvVar7 = (void *)ua_r4->m_14;
            if (pvVar7 == (void *)ua_r4->m_c) {
              bVar26 = true;
              param_3 = xo_r2_05;
              param_4 = xo_r3_05;
              break;
            }
          }
          iVar2 = *(int *)(ua_r4->m_pad2 + 8);
          iVar3 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x1c);
          *(int *)(ua_r4->m_pad2 + 8) = iVar2 + 1;
          cVar16 = *(char *)(iVar3 + iVar2);
          iVar2 = ua_r4->m_14;
          param_3 = ua_r4->m_8;
          param_4 = (Unk_main_vtable_005DAE24 *)(iVar2 + 1);
          ua_r4->m_14 = (int)param_4;
          *(char *)((int)param_3 + iVar2) = cVar16;
          bVar26 = false;
        } while (cVar16 != '\0');
        bVar25 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c) != 0;
        pvVar13 = (void *)0x0;
        if (bVar25) {
          pvVar13 = (void *)ua_r4->m_14;
        }
        if (bVar25 && pvVar7 < pvVar13) {
          uVar27 = sub_main_00191E78(param_1[0xc],(int)ua_r4->m_8 + (int)pvVar7,
                                     (int)pvVar13 - (int)pvVar7);
          pvVar13 = (void *)((ulonglong)uVar27 >> 0x20);
          param_1[0xc] = (int)uVar27;
          param_3 = xo_r2_06;
          param_4 = xo_r3_06;
        }
        if (bVar26) goto LAB_00510398;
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
        pvVar7 = (void *)ua_r4->m_14;
        do {
          pvVar13 = (void *)ua_r4->m_14;
          if (pvVar13 == (void *)ua_r4->m_c) {
            iVar2 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c);
            if (iVar2 != 0 && pvVar7 < pvVar13) {
              uVar27 = sub_main_00191E78(param_1[0xc],(int)ua_r4->m_8 + (int)pvVar7,
                                         (int)pvVar13 - (int)pvVar7);
              pvVar13 = (void *)((ulonglong)uVar27 >> 0x20);
              param_1[0xc] = (int)uVar27;
              iVar2 = xo_r2_07;
              param_4 = xo_r3_07;
            }
            sub_main_0050A2B8((int)param_1,pvVar13,iVar2,param_4);
            pvVar7 = (void *)ua_r4->m_14;
            if (pvVar7 == (void *)ua_r4->m_c) {
              bVar26 = true;
              param_3 = xo_r2_08;
              param_4 = xo_r3_08;
              break;
            }
          }
          iVar3 = *(int *)(ua_r4->m_pad2 + 8);
          iVar20 = *(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x24);
          *(int *)(ua_r4->m_pad2 + 8) = iVar3 + 1;
          iVar2 = ua_r4->m_14;
          cVar16 = *(char *)(iVar20 + iVar3);
          param_3 = ua_r4->m_8;
          param_4 = (Unk_main_vtable_005DAE24 *)(iVar2 + 1);
          ua_r4->m_14 = (int)param_4;
          *(char *)((int)param_3 + iVar2) = cVar16;
          bVar26 = false;
        } while (cVar16 != '\0');
        pvVar13 = *(void **)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c);
        if (pvVar13 != (void *)0x0) {
          param_3 = (void *)ua_r4->m_14;
        }
        if (pvVar13 != (void *)0x0 && pvVar7 < param_3) {
          uVar27 = sub_main_00191E78(param_1[0xc],(int)ua_r4->m_8 + (int)pvVar7,
                                     (int)param_3 - (int)pvVar7);
          pvVar13 = (void *)((ulonglong)uVar27 >> 0x20);
          param_1[0xc] = (int)uVar27;
          param_3 = xo_r2_09;
          param_4 = xo_r3_09;
        }
        if (bVar26) goto LAB_005104a0;
      }
      ua_r4->m_pad0[0] = 0x67;
      ua_r4->m_pad0[1] = 0;
      ua_r4->m_pad0[2] = 0;
      ua_r4->m_pad0[3] = 0;
LAB_005104b4:
      if (*(int *)(*(int *)(ua_r4->m_pad2 + 4) + 0x2c) != 0) {
        if ((uint)ua_r4->m_c < ua_r4->m_14 + 2U) {
          sub_main_0050A2B8((int)param_1,ua_r4->m_c,param_3,param_4);
          param_4 = xo_r3_10;
        }
        iVar2 = ua_r4->m_14;
        pvVar13 = (void *)ua_r4->m_c;
        param_3 = (void *)(iVar2 + 2);
        if (pvVar13 < param_3) goto LAB_00510538;
        iVar3 = param_1[0xc];
        ua_r4->m_14 = iVar2 + 1;
        *(char *)((int)ua_r4->m_8 + iVar2) = (char)iVar3;
        iVar3 = param_1[0xc];
        iVar2 = ua_r4->m_14;
        ua_r4->m_14 = iVar2 + 1;
        *(char *)((int)ua_r4->m_8 + iVar2) = (char)((uint)iVar3 >> 8);
        uVar27 = sub_main_00191E78(0,0);
        pvVar13 = (void *)((ulonglong)uVar27 >> 0x20);
        param_1[0xc] = (int)uVar27;
        param_3 = xo_r2_10;
        param_4 = xo_r3_11;
      }
      goto LAB_00510534;
    }
LAB_00510298:
    if (*(int *)ua_r4->m_pad0 == 0x49) goto LAB_005102a4;
LAB_00510398:
    if (*(int *)ua_r4->m_pad0 == 0x5b) goto LAB_005103b4;
LAB_005104a0:
    if (*(int *)ua_r4->m_pad0 == 0x67) goto LAB_005104b4;
  }
LAB_00510538:
  if (ua_r4->m_14 == 0) {
    if (((param_1[1] == 0) && (param_2 <= iVar23)) && (param_2 != 4)) goto LAB_00510594;
  }
  else {
    sub_main_0050A2B8((int)param_1,pvVar13,param_3,param_4);
    param_4 = xo_r3_12;
    if (param_1[4] == 0) goto LAB_00510b74;
  }
  if (*(int *)ua_r4->m_pad0 == 0x29a) {
    if (param_1[1] != 0) {
LAB_00510594:
      param_1[6] = (int)&data_005E6695;
      return 0xfffffffb;
    }
LAB_005105ac:
    if (ua_r4->m_74 == (Unk_main_vtable_005DAE24 *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
      if (*(int *)ua_r4->m_pad0 == 0x29a) goto LAB_00510b68;
    }
  }
  else if (param_1[1] == 0) goto LAB_005105ac;
  if (ua_r4->m_88 == 2) {
    puVar22 = &ua_r4->m_16a0;
    do {
      do {
        if ((ua_r4->m_74 == (Unk_main_vtable_005DAE24 *)0x0) &&
           (sub_main_00509F78(ua_r4), ua_r4->m_74 == (Unk_main_vtable_005DAE24 *)0x0)) {
          if (param_2 != 0) {
            iVar23 = ua_r4->m_5c;
            if (iVar23 < 0) {
              pbVar15 = (byte *)0x0;
            }
            else {
              pbVar15 = ua_r4->m_38->unk_4 + iVar23 + -4;
            }
            sub_main_0050F5CC(ua_r4,(int)pbVar15,ua_r4->m_6c - iVar23,(uint)(param_2 == 4));
            ua_r4->m_5c = ua_r4->m_6c;
            sub_main_0050A2B8((int)ua_r4->m_0,ua_r4->m_6c,xo_r2_12,xo_r3_14);
            iVar23 = *(int *)((int)ua_r4->m_0 + 0x10);
            uVar5 = xo_r1_00;
            pcVar19 = xo_r2_13;
            param_4 = xo_r3_15;
            goto joined_r0x00510784;
          }
          goto LAB_00510af0;
        }
        ua_r4->m_pad5[0] = 0;
        ua_r4->m_pad5[1] = 0;
        ua_r4->m_pad5[2] = 0;
        ua_r4->m_pad5[3] = 0;
        bVar1 = ua_r4->m_38->unk_4[ua_r4->m_6c + -4];
        *(undefined2 *)(ua_r4->m_16a4 + *puVar22 * 2) = 0;
        uVar4 = *puVar22;
        *puVar22 = uVar4 + 1;
        *(byte *)(ua_r4->m_1698 + uVar4) = bVar1;
        *(short *)(ua_r4->m_pad7 + (uint)bVar1 * 4 + 8) =
             *(short *)(ua_r4->m_pad7 + (uint)bVar1 * 4 + 8) + 1;
        iVar23 = ua_r4->m_6c + 1;
        ua_r4->m_74 = (Unk_main_vtable_005DAE24 *)((int)&ua_r4->m_74[-1].m_5e6 + 1);
        ua_r4->m_6c = iVar23;
      } while (*puVar22 != *(int *)ua_r4->m_pad16 - 1U);
      iVar2 = ua_r4->m_5c;
      if (iVar2 < 0) {
        pbVar15 = (byte *)0x0;
      }
      else {
        pbVar15 = ua_r4->m_38->unk_4 + iVar2 + -4;
      }
      sub_main_0050F5CC(ua_r4,(int)pbVar15,iVar23 - iVar2,0);
      ua_r4->m_5c = ua_r4->m_6c;
      sub_main_0050A2B8((int)ua_r4->m_0,xo_r1,xo_r2_11,xo_r3_13);
    } while (*(int *)((int)ua_r4->m_0 + 0x10) != 0);
  }
  else {
    if (ua_r4->m_88 == 3) {
      puVar22 = &ua_r4->m_16a0;
LAB_005107c4:
      while ((Unk_main_vtable_005DAE24 *)0x101 < ua_r4->m_74) {
LAB_005107f4:
        pUVar21 = ua_r4->m_74;
        ua_r4->m_pad5[0] = 0;
        ua_r4->m_pad5[1] = 0;
        ua_r4->m_pad5[2] = 0;
        ua_r4->m_pad5[3] = 0;
        if ((pUVar21 < (Unk_main_vtable_005DAE24 *)0x3) || (ua_r4->m_6c == 0)) {
LAB_00510980:
          bVar1 = ua_r4->m_38->unk_4[ua_r4->m_6c + -4];
          *(undefined2 *)(ua_r4->m_16a4 + *puVar22 * 2) = 0;
          uVar4 = *puVar22;
          *puVar22 = uVar4 + 1;
          *(byte *)(ua_r4->m_1698 + uVar4) = bVar1;
          *(short *)(ua_r4->m_pad7 + (uint)bVar1 * 4 + 8) =
               *(short *)(ua_r4->m_pad7 + (uint)bVar1 * 4 + 8) + 1;
          bVar26 = *puVar22 == *(int *)ua_r4->m_pad16 - 1U;
          ua_r4->m_6c = ua_r4->m_6c + 1;
          ua_r4->m_74 = (Unk_main_vtable_005DAE24 *)((int)&ua_r4->m_74[-1].m_5e6 + 1);
        }
        else {
          pbVar15 = ua_r4->m_38->unk_4 + ua_r4->m_6c + -4;
          bVar1 = pbVar15[-1];
          if ((*pbVar15 != bVar1) || ((pbVar15[1] != bVar1 || (pbVar15[2] != bVar1))))
          goto LAB_00510980;
          pfVar9 = (float *)(pbVar15 + 2);
          do {
            pfVar8 = (float *)((int)pfVar9 + 1);
            if (((((*(byte *)pfVar8 != bVar1) ||
                  (pfVar8 = (float *)((int)pfVar9 + 2), *(byte *)pfVar8 != bVar1)) ||
                 (pfVar8 = (float *)((int)pfVar9 + 3), *(byte *)pfVar8 != bVar1)) ||
                ((pfVar8 = pfVar9 + 1, *(byte *)pfVar8 != bVar1 ||
                 (pfVar8 = (float *)((int)pfVar9 + 5), *(byte *)pfVar8 != bVar1)))) ||
               ((pfVar8 = (float *)((int)pfVar9 + 6), *(byte *)pfVar8 != bVar1 ||
                ((pfVar8 = (float *)((int)pfVar9 + 7), *(byte *)pfVar8 != bVar1 ||
                 (pfVar8 = pfVar9 + 2, *(byte *)pfVar8 != bVar1)))))) break;
            pfVar9 = pfVar8;
          } while (pfVar8 < pbVar15 + 0x102);
          pUVar10 = (Unk_main_vtable_005DAE24 *)(0x102 - ((int)(pbVar15 + 0x102) - (int)pfVar8));
          if (pUVar10 <= pUVar21) {
            pUVar21 = pUVar10;
          }
          *(Unk_main_vtable_005DAE24 **)ua_r4->m_pad5 = pUVar10;
          *(Unk_main_vtable_005DAE24 **)ua_r4->m_pad5 = pUVar21;
          if (pUVar21 < (Unk_main_vtable_005DAE24 *)0x3) goto LAB_00510980;
          puVar24 = (undefined1 *)((int)&pUVar21[-1].m_5e4 + 1);
          *(undefined2 *)(ua_r4->m_16a4 + *puVar22 * 2) = 1;
          uVar4 = *puVar22;
          *puVar22 = uVar4 + 1;
          *(char *)(ua_r4->m_1698 + uVar4) = (char)puVar24;
          *(short *)(ua_r4->m_pad9 +
                    (uint)(byte)(&data_005B91D4)[(uint)puVar24 & 0xff] * 4 + 0x3cc) =
               *(short *)(ua_r4->m_pad9 +
                         (uint)(byte)(&data_005B91D4)[(uint)puVar24 & 0xff] * 4 + 0x3cc) + 1;
          *(short *)(ua_r4->m_pad10 + 0x3d8) = *(short *)(ua_r4->m_pad10 + 0x3d8) + 1;
          pUVar21 = ua_r4->m_74;
          bVar26 = *puVar22 == *(int *)ua_r4->m_pad16 - 1U;
          iVar23 = *(int *)ua_r4->m_pad5;
          iVar2 = ua_r4->m_6c;
          ua_r4->m_pad5[0] = 0;
          ua_r4->m_pad5[1] = 0;
          ua_r4->m_pad5[2] = 0;
          ua_r4->m_pad5[3] = 0;
          ua_r4->m_74 = (Unk_main_vtable_005DAE24 *)((int)pUVar21 - iVar23);
          ua_r4->m_6c = iVar2 + iVar23;
        }
        if (bVar26) goto code_r0x005109f8;
      }
      sub_main_00509F78(ua_r4);
      if (((Unk_main_vtable_005DAE24 *)0x101 < ua_r4->m_74) || (param_2 != 0)) {
        if (ua_r4->m_74 != (Unk_main_vtable_005DAE24 *)0x0) goto LAB_005107f4;
        iVar23 = ua_r4->m_5c;
        if (iVar23 < 0) {
          pbVar15 = (byte *)0x0;
        }
        else {
          pbVar15 = ua_r4->m_38->unk_4 + iVar23 + -4;
        }
        sub_main_0050F5CC(ua_r4,(int)pbVar15,ua_r4->m_6c - iVar23,(uint)(param_2 == 4));
        ua_r4->m_5c = ua_r4->m_6c;
        sub_main_0050A2B8((int)ua_r4->m_0,ua_r4->m_6c,xo_r2_15,xo_r3_17);
        iVar23 = *(int *)((int)ua_r4->m_0 + 0x10);
        uVar5 = xo_r1_01;
        pcVar19 = xo_r2_16;
        param_4 = xo_r3_18;
joined_r0x00510784:
        if (iVar23 != 0) {
          if (param_2 == 4) goto LAB_00510adc;
          goto LAB_00510a9c;
        }
        if (param_2 != 4) goto LAB_00510af0;
        goto LAB_00510ae8;
      }
      goto LAB_00510af0;
    }
    pcVar19 = *(code **)(&data_005AC300 + ua_r4->m_84 * 0xc);
    uVar27 = (*pcVar19)(ua_r4,param_2);
    uVar5 = (undefined4)((ulonglong)uVar27 >> 0x20);
    iVar23 = (int)uVar27;
    if (iVar23 != 2) {
      if (iVar23 == 3) {
LAB_00510adc:
        ua_r4->m_pad0[0] = 0x9a;
        ua_r4->m_pad0[1] = 2;
        ua_r4->m_pad0[2] = 0;
        ua_r4->m_pad0[3] = 0;
      }
      else {
        if (iVar23 == 0 || iVar23 == 2) goto LAB_00510af0;
        if (iVar23 == 1) {
LAB_00510a9c:
          if (param_2 == 1) {
            xo_r1_03_64 = sub_main_0050F2CC(ua_r4);
            uVar5 = (u32)(xo_r1_03_64 >> 32);
            pcVar19 = xo_r2_18;
            param_4 = xo_r3_20;
          }
          else if ((param_2 != 5) &&
                  (sub_main_0050FCDC(ua_r4,(undefined1 *)0x0,0,0), uVar5 = xo_r1_02,
                  pcVar19 = xo_r2_17, param_4 = xo_r3_19, param_2 == 3)) {
            *(undefined2 *)(ua_r4->m_44 + ua_r4->m_4c * 2 + -2) = 0;
            sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)ua_r4->m_44,
                              (Unk_main_vtable_005D66D0 *)(ua_r4->m_4c * 2 + -2));
            uVar5 = xo_r1_04;
            pcVar19 = xo_r2_19;
            param_4 = xo_r3_21;
            if (ua_r4->m_74 == (Unk_main_vtable_005DAE24 *)0x0) {
              ua_r4->m_6c = 0;
              ua_r4->m_5c = 0;
            }
          }
          sub_main_0050A2B8((int)param_1,uVar5,pcVar19,param_4);
          if (param_1[4] == 0) {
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
      if (param_2 != 4) {
        return 0;
      }
      if (0 < *(int *)ua_r4->m_pad2) {
        if (*(int *)ua_r4->m_pad2 == 2) {
          iVar23 = ua_r4->m_14;
          iVar2 = param_1[0xc];
          ua_r4->m_14 = iVar23 + 1;
          *(char *)((int)ua_r4->m_8 + iVar23) = (char)iVar2;
          iVar2 = param_1[0xc];
          iVar23 = ua_r4->m_14;
          ua_r4->m_14 = iVar23 + 1;
          *(char *)((int)ua_r4->m_8 + iVar23) = (char)((uint)iVar2 >> 8);
          iVar2 = param_1[0xc];
          iVar23 = ua_r4->m_14;
          ua_r4->m_14 = iVar23 + 1;
          *(char *)((int)ua_r4->m_8 + iVar23) = (char)((uint)iVar2 >> 0x10);
          iVar2 = param_1[0xc];
          iVar23 = ua_r4->m_14;
          ua_r4->m_14 = iVar23 + 1;
          *(char *)((int)ua_r4->m_8 + iVar23) = (char)((uint)iVar2 >> 0x18);
          iVar23 = ua_r4->m_14;
          iVar2 = param_1[2];
          ua_r4->m_14 = iVar23 + 1;
          *(char *)((int)ua_r4->m_8 + iVar23) = (char)iVar2;
          iVar2 = param_1[2];
          iVar23 = ua_r4->m_14;
          ua_r4->m_14 = iVar23 + 1;
          *(char *)((int)ua_r4->m_8 + iVar23) = (char)((uint)iVar2 >> 8);
          iVar2 = param_1[2];
          iVar23 = ua_r4->m_14;
          ua_r4->m_14 = iVar23 + 1;
          *(char *)((int)ua_r4->m_8 + iVar23) = (char)((uint)iVar2 >> 0x10);
          uVar4 = param_1[2];
          iVar23 = ua_r4->m_14;
          pvVar7 = ua_r4->m_8;
          pUVar21 = (Unk_main_vtable_005DAE24 *)(iVar23 + 1);
          pvVar13 = (void *)(uVar4 >> 0x18);
          ua_r4->m_14 = (int)pUVar21;
          *(char *)((int)pvVar7 + iVar23) = (char)(uVar4 >> 0x18);
        }
        else {
          iVar23 = param_1[0xc];
          iVar2 = ua_r4->m_14;
          ua_r4->m_14 = iVar2 + 1;
          *(char *)((int)ua_r4->m_8 + iVar2) = (char)((uint)iVar23 >> 0x18);
          iVar2 = ua_r4->m_14;
          ua_r4->m_14 = iVar2 + 1;
          *(char *)((int)ua_r4->m_8 + iVar2) = (char)((uint)iVar23 >> 0x10);
          iVar23 = param_1[0xc];
          iVar2 = ua_r4->m_14;
          ua_r4->m_14 = iVar2 + 1;
          *(char *)((int)ua_r4->m_8 + iVar2) = (char)((uint)iVar23 >> 8);
          pvVar7 = (void *)ua_r4->m_14;
          pvVar13 = ua_r4->m_8;
          pUVar21 = (Unk_main_vtable_005DAE24 *)((int)pvVar7 + 1);
          ua_r4->m_14 = (int)pUVar21;
          *(char *)((int)pvVar13 + (int)pvVar7) = (char)iVar23;
        }
        sub_main_0050A2B8((int)param_1,pvVar7,pvVar13,pUVar21);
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
  if (param_1[4] == 0) {
    ua_r4->m_pad2[0x10] = 0xff;
    ua_r4->m_pad2[0x11] = 0xff;
    ua_r4->m_pad2[0x12] = 0xff;
    ua_r4->m_pad2[0x13] = 0xff;
  }
  return 0;
code_r0x005109f8:
  iVar23 = ua_r4->m_5c;
  if (iVar23 < 0) {
    pbVar15 = (byte *)0x0;
  }
  else {
    pbVar15 = ua_r4->m_38->unk_4 + iVar23 + -4;
  }
  sub_main_0050F5CC(ua_r4,(int)pbVar15,ua_r4->m_6c - iVar23,0);
  ua_r4->m_5c = ua_r4->m_6c;
  sub_main_0050A2B8((int)ua_r4->m_0,ua_r4->m_6c,xo_r2_14,xo_r3_16);
  if (*(int *)((int)ua_r4->m_0 + 0x10) == 0) goto LAB_00510af0;
  goto LAB_005107c4;
}

