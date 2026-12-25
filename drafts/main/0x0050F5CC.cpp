//@flags: O2
//! 0x0050F5CC sub_main_0050F5CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00507100(int *, int *);
extern "C" void sub_main_00507954(...);
extern "C" void sub_main_0050FCDC(int *, int, int, int);
extern "C" void sub_main_005226BC(...);
extern "C" void sub_main_005227CC(int *, int *, int);
extern int data_0050FCBC;
extern uint data_0050FCC0;
extern u8 data_0050FCC4[];
extern int data_0050FCC8;
extern int data_0050FCCC;
extern u8 data_0050FCD4[];
extern int data_0050FCD8;
extern "C" void sub_main_0050F5CC(int *param_1,int param_2,int param_3,int param_4)
{
  int param_4_c = param_4;
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  bool bVar13;
  
  iVar9 = data_0050FCBC;
  iVar3 = 0;
  if (param_1[0x21] < 1) {
    uVar7 = param_3 + 5;
    uVar5 = uVar7;
  }
  else {
    if (*(int *)(*param_1 + 0x2c) == 2) {
      iVar3 = 0;
      uVar5 = data_0050FCC0;
      do {
        if (((uVar5 & 1) != 0) && ((short)param_1[iVar3 + 0x25] != 0)) goto LAB_0050f488;
        iVar3 = iVar3 + 1;
        uVar5 = uVar5 >> 1;
      } while (iVar3 < 0x20);
      sVar2 = (short)param_1[0x2e];
      bVar13 = sVar2 != 0;
      if (!bVar13) {
        sVar2 = (short)param_1[0x2f];
      }
      if ((bVar13 || sVar2 != 0) || ((short)param_1[0x32] != 0)) {
LAB_0050f474:
        uVar4 = 1;
      }
      else {
        iVar3 = 0x20;
        do {
          piVar6 = param_1 + iVar3;
          bVar13 = (short)piVar6[0x25] == 0;
          if (bVar13) {
            piVar6 = (int *)(uint)*(ushort *)(piVar6 + 0x26);
          }
          if (!bVar13 || piVar6 != (int *)0x0) goto LAB_0050f474;
          iVar3 = iVar3 + 2;
        } while (iVar3 < 0x100);
LAB_0050f488:
        uVar4 = 0;
      }
      *(undefined4 *)(*param_1 + 0x2c) = uVar4;
    }
    sub_main_00507100(param_1,param_1 + 0x2c6);
    sub_main_00507100(param_1,param_1 + 0x2c9);
    sub_main_005226BC(param_1,param_1 + 0x25,param_1[0x2c7]);
    sub_main_005226BC(param_1,param_1 + 0x262,param_1[0x2ca]);
    sub_main_00507100(param_1,param_1 + 0x2cc);
    iVar3 = 0x12;
    do {
      if (*(short *)((int)param_1 + (uint)*(byte *)(iVar9 + iVar3) * 4 + 0xa7e) != 0) break;
      if (*(short *)((int)param_1 + (uint)*(byte *)(iVar9 + iVar3 + -1) * 4 + 0xa7e) != 0) {
        iVar3 = iVar3 + -1;
        break;
      }
      iVar3 = iVar3 + -2;
    } while (2 < iVar3);
    param_1[0x5aa] = param_1[0x5aa] + iVar3 * 3 + 0x11;
    uVar5 = *(int *)(data_0050FCC4 + (int)param_1) + 10U >> 3;
    uVar7 = *(int *)(data_0050FCC4 + 4 + (int)param_1) + 10U >> 3;
    if (uVar7 < uVar5) {
      uVar5 = uVar7;
    }
  }
  puVar12 = (uint *)(param_1 + 0x5af);
  if ((uVar5 < param_3 + 4U) || (param_2 == 0)) {
    if (param_1[0x22] == 4 || uVar7 == uVar5) {
      uVar5 = *puVar12;
      if ((int)uVar5 < 0xe) {
        *(ushort *)(param_1 + 0x5ae) =
             *(ushort *)(param_1 + 0x5ae) | (ushort)(param_4_c + 2 << (uVar5 & 0xff));
        *puVar12 = uVar5 + 3;
      }
      else {
        uVar5 = (uint)*(ushort *)(param_1 + 0x5ae) | param_4_c + 2U << (uVar5 & 0xff);
        *(short *)(param_1 + 0x5ae) = (short)uVar5;
        iVar9 = param_1[5];
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)uVar5;
        iVar9 = param_1[5];
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)((ushort)(short)param_1[0x5ae] >> 8);
        *(short *)(param_1 + 0x5ae) = (short)((param_4_c + 2U & 0xffff) >> (0x10 - *puVar12 & 0xff));
        *puVar12 = *puVar12 - 0xd;
      }
      sub_main_00507954(param_1,data_0050FCC8 + -0x480);
    }
    else {
      uVar5 = *puVar12;
      if ((int)uVar5 < 0xe) {
        *(ushort *)(param_1 + 0x5ae) =
             *(ushort *)(param_1 + 0x5ae) | (ushort)(param_4_c + 4 << (uVar5 & 0xff));
        *puVar12 = uVar5 + 3;
      }
      else {
        uVar5 = (uint)*(ushort *)(param_1 + 0x5ae) | param_4_c + 4U << (uVar5 & 0xff);
        *(short *)(param_1 + 0x5ae) = (short)uVar5;
        iVar9 = param_1[5];
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)uVar5;
        iVar9 = param_1[5];
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)((ushort)(short)param_1[0x5ae] >> 8);
        *(short *)(param_1 + 0x5ae) = (short)((param_4_c + 4U & 0xffff) >> (0x10 - *puVar12 & 0xff));
        *puVar12 = *puVar12 - 0xd;
      }
      uVar7 = param_1[0x2ca];
      iVar9 = param_1[0x2c7];
      uVar10 = iVar9 - 0x100;
      uVar5 = uVar10 << (*puVar12 & 0xff);
      if ((int)*puVar12 < 0xc) {
        *(ushort *)(param_1 + 0x5ae) = *(ushort *)(param_1 + 0x5ae) | (ushort)uVar5;
        uVar5 = *puVar12 + 5;
      }
      else {
        uVar5 = *(ushort *)(param_1 + 0x5ae) | uVar5;
        *(short *)(param_1 + 0x5ae) = (short)uVar5;
        iVar8 = param_1[5];
        param_1[5] = iVar8 + 1;
        *(char *)(param_1[2] + iVar8) = (char)uVar5;
        iVar8 = param_1[5];
        param_1[5] = iVar8 + 1;
        *(char *)(param_1[2] + iVar8) = (char)((ushort)(short)param_1[0x5ae] >> 8);
        *(short *)(param_1 + 0x5ae) = (short)((uVar10 & 0xffff) >> (0x10 - *puVar12 & 0xff));
        uVar5 = *puVar12 - 0xb;
      }
      *puVar12 = uVar5;
      uVar10 = uVar7 << (uVar5 & 0xff);
      if ((int)uVar5 < 0xc) {
        *(ushort *)(param_1 + 0x5ae) = *(ushort *)(param_1 + 0x5ae) | (ushort)uVar10;
        uVar5 = *puVar12 + 5;
      }
      else {
        uVar10 = *(ushort *)(param_1 + 0x5ae) | uVar10;
        *(short *)(param_1 + 0x5ae) = (short)uVar10;
        iVar8 = param_1[5];
        param_1[5] = iVar8 + 1;
        *(char *)(param_1[2] + iVar8) = (char)uVar10;
        iVar8 = param_1[5];
        param_1[5] = iVar8 + 1;
        *(char *)(param_1[2] + iVar8) = (char)((ushort)(short)param_1[0x5ae] >> 8);
        *(short *)(param_1 + 0x5ae) = (short)((uVar7 & 0xffff) >> (0x10 - *puVar12 & 0xff));
        uVar5 = *puVar12 - 0xb;
      }
      *puVar12 = uVar5;
      uVar10 = iVar3 - 3U << (uVar5 & 0xff);
      if ((int)uVar5 < 0xd) {
        *(ushort *)(param_1 + 0x5ae) = *(ushort *)(param_1 + 0x5ae) | (ushort)uVar10;
        uVar5 = *puVar12 + 4;
      }
      else {
        uVar10 = *(ushort *)(param_1 + 0x5ae) | uVar10;
        *(short *)(param_1 + 0x5ae) = (short)uVar10;
        iVar8 = param_1[5];
        param_1[5] = iVar8 + 1;
        *(char *)(param_1[2] + iVar8) = (char)uVar10;
        iVar8 = param_1[5];
        param_1[5] = iVar8 + 1;
        *(char *)(param_1[2] + iVar8) = (char)((ushort)(short)param_1[0x5ae] >> 8);
        *(short *)(param_1 + 0x5ae) = (short)((iVar3 - 3U & 0xffff) >> (0x10 - *puVar12 & 0xff));
        uVar5 = *puVar12 - 0xc;
      }
      *puVar12 = uVar5;
      iVar8 = 0;
      if (0 < iVar3 + 1) {
        do {
          uVar5 = *puVar12;
          if ((int)uVar5 < 0xe) {
            *(ushort *)(param_1 + 0x5ae) =
                 *(ushort *)(param_1 + 0x5ae) |
                 *(short *)((int)param_1 + (uint)*(byte *)(data_0050FCBC + iVar8) * 4 + 0xa7e) <<
                 (uVar5 & 0xff);
            *puVar12 = uVar5 + 3;
          }
          else {
            uVar1 = *(ushort *)((int)param_1 + (uint)*(byte *)(data_0050FCBC + iVar8) * 4 + 0xa7e);
            uVar5 = (uint)*(ushort *)(param_1 + 0x5ae) | (uint)uVar1 << (uVar5 & 0xff);
            *(short *)(param_1 + 0x5ae) = (short)uVar5;
            *(char *)(param_1[2] + param_1[5]) = (char)uVar5;
            iVar11 = param_1[5];
            param_1[5] = iVar11 + 1;
            *(char *)(param_1[2] + iVar11 + 1) = (char)((ushort)(short)param_1[0x5ae] >> 8);
            param_1[5] = param_1[5] + 1;
            *(ushort *)(param_1 + 0x5ae) = uVar1 >> (0x10 - *puVar12 & 0xff);
            *puVar12 = *puVar12 - 0xd;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar3 + 1);
      }
      sub_main_005227CC(param_1,param_1 + 0x25,iVar9);
      sub_main_005227CC(param_1,param_1 + 0x262,uVar7);
      sub_main_00507954(param_1,param_1 + 0x25,param_1 + 0x262);
    }
  }
  else {
    sub_main_0050FCDC(param_1,param_2,param_3,param_4_c);
  }
  iVar9 = data_0050FCCC;
  iVar8 = 0;
  iVar3 = 0;
  do {
    iVar8 = iVar8 + 2;
    *(undefined2 *)(param_1 + iVar3 + 0x25) = 0;
    *(undefined2 *)(param_1 + iVar3 + 0x26) = 0;
    iVar3 = iVar3 + 2;
  } while (iVar8 < iVar9);
  iVar3 = 0;
  iVar9 = 0;
  do {
    iVar3 = iVar3 + 2;
    *(undefined2 *)(param_1 + iVar9 + 0x262) = 0;
    *(undefined2 *)(param_1 + iVar9 + 0x263) = 0;
    iVar9 = iVar9 + 2;
  } while (iVar3 < 0x1e);
  iVar3 = 1;
  *(undefined2 *)(((u8 *)"|\n") + (int)param_1) = 0;
  iVar9 = 1;
  do {
    iVar3 = iVar3 + 2;
    *(undefined2 *)(param_1 + iVar9 + 0x29f) = 0;
    *(undefined2 *)(param_1 + iVar9 + 0x2a0) = 0;
    iVar8 = data_0050FCD8;
    iVar9 = iVar9 + 2;
  } while (iVar3 < 0x13);
  iVar9 = data_0050FCD8 + -4;
  iVar3 = data_0050FCD8 + 4;
  *(undefined2 *)(data_0050FCD4 + (int)param_1) = 1;
  *(undefined4 *)(iVar8 + (int)param_1) = 0;
  *(undefined4 *)(iVar9 + (int)param_1) = 0;
  *(undefined4 *)(iVar3 + (int)param_1) = 0;
  *(undefined4 *)(iVar8 + -0xc + (int)param_1) = 0;
  if (param_4_c != 0) {
    if ((int)*puVar12 < 9) {
      if (0 < (int)*puVar12) {
        iVar9 = param_1[5];
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)(short)param_1[0x5ae];
      }
    }
    else {
      iVar9 = param_1[5];
      param_1[5] = iVar9 + 1;
      *(char *)(param_1[2] + iVar9) = (char)(short)param_1[0x5ae];
      iVar9 = param_1[5];
      param_1[5] = iVar9 + 1;
      *(char *)(param_1[2] + iVar9) = (char)((ushort)(short)param_1[0x5ae] >> 8);
    }
    *(undefined2 *)(param_1 + 0x5ae) = 0;
    *puVar12 = 0;
  }
  return;
}

