//@flags: fpreg
//! 0x0021ACF4 sub_main_0021ACF4
#include "types.h"
extern u8 data_0059CFB8[];
extern u8 data_006124E0[];
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(int * *);
extern "C" void sub_main_0017E7D8(int *);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" void sub_main_00209F44(...);
extern "C" void sub_main_00212C80(int *, u8 *, int, int);
extern "C" void sub_main_0021B720(int *, int);
extern "C" int sub_main_002272B0(...);
extern "C" int sub_main_002273B0(...);
extern "C" int sub_main_002A4134(...);
extern "C" undefined1 sub_main_004AAAA8(...);
static void sub_main_0021ACF4_body(undefined4 *param_1, int *param_2, u8 *param_3, s32 k0) {
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int *piStack_40;
  int iStack_3c;
  
  iVar6 = ((int)data_006124E0);
  uVar7 = k0;
  param_2[0xa4] = param_2[0xa4] + 1;
  if (*(int *)(param_3 + 0xd8) == 0) {
    uVar4 = k0;
  }
  else {
    uVar4 = *(uint *)(*(int *)(param_3 + 0xd8) + 0x10) & 0xffff;
  }
  param_2[0xad] = uVar4 + param_2[0xad];
  iVar5 = *(int *)(iVar6 + 0xa8);
  if ((*(ushort *)(param_3 + 0x3c) & 0x200) == 0) {
    if ((*(ushort *)(param_3 + 0x3c) & 0x400) == 0) {
      if ((char)param_2[0x1b] == '\0') {
        sub_main_0017E7D8(param_2 + 2);
      }
      iVar5 = param_2[3];
      uVar10 = *(undefined4 *)(iVar5 + 8);
      uVar11 = *(undefined4 *)(iVar5 + 0xc);
      uVar12 = *(undefined4 *)(iVar5 + 0x10);
      uVar13 = *(undefined4 *)(iVar5 + 0x14);
      uVar14 = *(undefined4 *)(iVar5 + 0x18);
      uVar15 = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(param_3 + 0xe0) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(param_3 + 0xe4) = uVar10;
      *(undefined4 *)(param_3 + 0xe8) = uVar11;
      *(undefined4 *)(param_3 + 0xec) = uVar12;
      *(undefined4 *)(param_3 + 0xf0) = uVar13;
      *(undefined4 *)(param_3 + 0xf4) = uVar14;
      *(undefined4 *)(param_3 + 0xf8) = uVar15;
    }
    else {
      uVar10 = *(undefined4 *)(iVar5 + 0x30);
      uVar11 = *(undefined4 *)(iVar5 + 0x34);
      uVar12 = *(undefined4 *)(iVar5 + 0x38);
      uVar13 = *(undefined4 *)(iVar5 + 0x3c);
      uVar14 = *(undefined4 *)(iVar5 + 0x40);
      uVar15 = *(undefined4 *)(iVar5 + 0x44);
      *(undefined4 *)(param_3 + 0xe0) = *(undefined4 *)(iVar5 + 0x2c);
      *(undefined4 *)(param_3 + 0xe4) = uVar10;
      *(undefined4 *)(param_3 + 0xe8) = uVar11;
      *(undefined4 *)(param_3 + 0xec) = uVar12;
      *(undefined4 *)(param_3 + 0xf0) = uVar13;
      *(undefined4 *)(param_3 + 0xf4) = uVar14;
      *(undefined4 *)(param_3 + 0xf8) = uVar15;
      param_2[0xa8] = param_2[0xa8] + 1;
      if (*(int *)(param_3 + 0xd8) == 0) {
        uVar4 = k0;
      }
      else {
        uVar4 = *(uint *)(*(int *)(param_3 + 0xd8) + 0x10) & 0xffff;
      }
      param_2[0xb1] = uVar4 + param_2[0xb1];
    }
  }
  else {
    uVar4 = *(uint *)(iVar5 + 0xc);
    uVar16 = *(undefined8 *)(iVar5 + 0x10);
    uVar17 = *(undefined8 *)(iVar5 + 0x18);
    uVar18 = *(undefined8 *)(iVar5 + 0x20);
    if ((char)param_2[0x1b] == '\0') {
      sub_main_0017E7D8(param_2 + 2);
    }
    *(uint *)(param_3 + 0xe0) =
         uVar4 & 0xffff |
         ((uint)(*(ushort *)(param_2[3] + 6) >> 8) << 8 | *(ushort *)(param_2[3] + 6) & 0xff) <<
         0x10;
    *(int *)(param_3 + 0xe4) = (int)uVar16;
    *(int *)(param_3 + 0xe8) = (int)((ulonglong)uVar16 >> 0x20);
    *(int *)(param_3 + 0xec) = (int)uVar17;
    *(int *)(param_3 + 0xf0) = (int)((ulonglong)uVar17 >> 0x20);
    *(int *)(param_3 + 0xf4) = (int)uVar18;
    *(int *)(param_3 + 0xf8) = (int)((ulonglong)uVar18 >> 0x20);
    param_2[0xa7] = param_2[0xa7] + 1;
    if (*(int *)(param_3 + 0xd8) == 0) {
      uVar4 = k0;
    }
    else {
      uVar4 = *(uint *)(*(int *)(param_3 + 0xd8) + 0x10) & 0xffff;
    }
    param_2[0xb0] = uVar4 + param_2[0xb0];
  }
  iVar5 = param_2[0x46];
  sub_00145334(param_3 + 0x28,param_2 + 0x42,iVar5);
  *(int *)(param_3 + 0x38) = iVar5;
  *(undefined1 *)(param_3 + 0x65) = *(undefined1 *)((int)param_2 + 0x149);
  if ((*(ushort *)(param_3 + 0x3c) & 0x20) == 0) {
    param_2[0xa5] = param_2[0xa5] + 1;
    if (*(int *)(param_3 + 0xd8) == 0) {
      uVar4 = k0;
    }
    else {
      uVar4 = *(uint *)(*(int *)(param_3 + 0xd8) + 0x10) & 0xffff;
    }
    param_2[0xae] = uVar4 + param_2[0xae];
    uVar2 = *(ushort *)(param_3 + 0x3c);
    bVar9 = (uVar2 & 0x2010) == 0;
    if (bVar9) {
      uVar2 = uVar2 & 0xf;
    }
    if (bVar9 && uVar2 == 2) {
      param_2[0xa6] = param_2[0xa6] + 1;
      if (*(int *)(param_3 + 0xd8) != 0) {
        uVar7 = *(uint *)(*(int *)(param_3 + 0xd8) + 0x10) & 0xffff;
      }
      param_2[0xaf] = param_2[0xaf] + uVar7;
      if ((*(ushort *)(param_3 + 0x3c) & 0x600) == 0) {
        *(short *)(param_3 + 0x44) = (short)param_2[0x3b];
        *(short *)(param_2 + 0x3b) = (short)param_2[0x3b] + 1;
      }
      else {
        *(undefined2 *)(param_3 + 0x44) = *(undefined2 *)(param_2[0x3e] + 4);
        *(short *)(param_2[0x3e] + 4) = *(short *)(param_2[0x3e] + 4) + 1;
      }
      sub_main_00212C80(param_2 + 0x80,param_3,*(undefined1 *)(param_2[1] + 4),1);
    }
    iVar5 = sub_main_002A4134(param_2[1]);
    if (*(char *)(iVar5 + 0x70) != '\0') {
      sub_main_00178848(&piStack_40);
      param_2[0x36] = (int)piStack_40;
      param_2[0x37] = iStack_3c;
    }
    uVar1 = sub_main_004AAAA8(param_2 + 2,*(int *)(iVar6 + 0x164) + 0x14,k0);
    piStack_40 = param_2 + 0x88;
    sub_main_00209F44(param_2[1],*(undefined2 *)((int)param_2 + 0x8e),uVar1,param_3);
  }
  else {
    param_2[0xc0] = param_2[0xc0] + 1;
    if (*(int *)(param_3 + 0xd8) != 0) {
      uVar7 = *(uint *)(*(int *)(param_3 + 0xd8) + 0x10) & 0xffff;
    }
    param_2[0xc1] = param_2[0xc1] + uVar7;
    if (*(short *)(param_3 + 0x124) == 0) {
      param_2[199] = param_2[199] + 1;
      iVar6 = sub_main_002273B0(*(undefined4 *)(param_2[0x27] + (uint)*(byte *)(param_3 + 0x84) * 4)
                                ,param_3,param_2 + 0x80,param_2[1]);
      uVar11 = ((undefined4)data_0059CFB8);
      uVar10 = ((undefined4)0x10001);
      if (iVar6 == 0) {
        param_2[200] = param_2[200] + 1;
        *(undefined1 *)((int)param_2 + 0x14a) = 10;
        (**(code **)(*param_2 + 0x80))(param_2,2,1);
        if (*(char *)(param_2[1] + 4) == '\n') {
LAB_0021e194:
          *param_1 = uVar10;
          param_1[1] = uVar11;
          param_1[2] = 0x7d;
          return;
        }
        if (*(char *)(param_2[1] + 4) == '\x01') {
          if (*(char *)(((int)data_006124E0) + 0x1c) == '\x01') goto LAB_0021e194;
          piVar8 = *(int **)(((int)data_006124E0) + 0x150);
          if (piVar8 != (int *)0x0) {
            uVar3 = sub_main_004AAAA8(param_2 + 2,*(int *)(((int)data_006124E0) + 0x164) + 0x9c,k0);
            iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar3);
            if (iVar6 == 0) goto LAB_0021e194;
          }
        }
        uVar11 = ((undefined4)0x8005000D);
        uVar10 = ((undefined4)data_0059CFB8);
        iVar6 = param_2[0x22];
        if (iVar6 != 0) {
          sub_main_0017E9BC(iVar6 + 4);
          iVar5 = *(int *)(iVar6 + 0x34);
          sub_main_0017EA10(iVar6 + 4);
          if (-1 < iVar5) {
            iVar6 = param_2[0x22];
            sub_main_0017E9BC(iVar6 + 4);
            if (-1 < *(int *)(iVar6 + 0x34)) {
              *(undefined4 *)(iVar6 + 0x34) = uVar11;
              *(undefined4 *)(iVar6 + 0x38) = uVar10;
              *(undefined4 *)(iVar6 + 0x3c) = 0x6f;
            }
            sub_main_0017EA10(iVar6 + 4);
          }
        }
        *param_1 = uVar11;
        param_1[1] = uVar10;
        param_1[2] = 0x6f;
        return;
      }
    }
    sub_main_00212C80(param_2 + 0x80,param_3,*(undefined1 *)(param_2[1] + 4),1);
    iVar6 = sub_main_002272B0(*(undefined4 *)(param_2[0x27] + (uint)*(byte *)(param_3 + 0x84) * 4));
    if (iVar6 != 0) {
      iVar5 = sub_main_002A4134(param_2[1]);
      if (*(char *)(iVar5 + 0x70) == '\0') {
        sub_main_00178848(&piStack_40);
        param_2[0x36] = (int)piStack_40;
        param_2[0x37] = iStack_3c;
      }
      sub_main_0021B720(param_2,iVar6);
    }
  }
  uVar10 = ((undefined4)data_0059CFB8);
  *param_1 = ((int)0x10001);
  param_1[1] = uVar10;
  param_1[2] = 0x6f;
  return;
}

extern "C" void sub_main_0021ACF4(undefined4 *param_1,int *param_2,u8 *param_3) {
    sub_main_0021ACF4_body(param_1, param_2, param_3, 0);
}

