//! DllBattle:0x00014740 sub_DllBattle_00014740
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000190(void);
extern "C" undefined4 sub_DllBattle_000001E0(...);
extern "C" undefined4 * sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" int sub_DllBattle_00000200(void);
extern "C" undefined4 sub_DllBattle_00000208(void* dev, u32 i);
extern "C" undefined4 sub_DllBattle_00000210(int, int);
extern "C" undefined4 sub_DllBattle_00000300(int, int, int);
extern "C" int sub_DllBattle_00000408(int, int);
extern "C" int sub_DllBattle_00000450(int);
extern "C" int sub_DllBattle_00000468(...);
extern "C" undefined1 sub_DllBattle_00000658(void);
extern "C" int sub_DllBattle_00000660(int);
extern "C" int sub_DllBattle_00000668(int);
extern "C" undefined4 sub_DllBattle_00000670(int, int);
extern "C" undefined4 sub_DllBattle_00000678(int, int, int, int, int, int, int);
extern "C" undefined4 sub_DllBattle_00000680(int, int);
extern "C" int sub_DllBattle_00000688(int, int);
extern "C" int sub_DllBattle_00000690(...);
extern "C" int sub_DllBattle_00000698(...);
extern "C" int sub_DllBattle_000006A0(void);
extern "C" undefined1 sub_DllBattle_000006A8(int);
extern "C" undefined4 sub_DllBattle_000006B0(...);
extern "C" int sub_DllBattle_000006B8(int);
extern "C" int sub_DllBattle_000006C0(int);
extern "C" int sub_DllBattle_000006C8(void);
extern "C" int sub_DllBattle_000006D0(void);
extern "C" int sub_DllBattle_000006D8(void);
extern "C" int sub_DllBattle_000006E0(void);
extern "C" int sub_DllBattle_000006E8(void);
extern "C" void sub_DllBattle_00016078(int param_1);
extern "C" void sub_DllBattle_00016144(int param_1,int param_2);
extern "C" void sub_DllBattle_00073F8C(undefined4 *param_1,undefined4 param_2,undefined1 param_3);
extern "C" int sub_DllBattle_0007611C(int, int);
extern "C" void sub_DllBattle_00076C38(undefined4 *param_1,int param_2);
extern "C" int sub_DllBattle_00077C40(int);
extern "C" void sub_DllBattle_0007A234(int param_1,undefined4 param_2,int param_3,int param_4);
extern "C" void sub_DllBattle_000A51C4(undefined4 param_1,undefined2 param_2,undefined4 param_3);
extern int data_00014EFC[];
extern undefined1 data_00014F00[];
extern int data_00014F08;
extern int data_00014F0C;
extern "C" undefined4 sub_DllBattle_00014740(undefined4 *param_1,int *param_2)
{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  code *pcVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  byte *pbVar18;
  
  piVar15 = data_00014EFC;
  iVar3 = *param_2;
  pbVar18 = (byte *)(param_1 + 0x207);
  if (iVar3 == 0) {
    if (*(int *)(data_00014F00 + 0xc) == 0) {
      uVar17 = sub_DllBattle_000001E0(*param_1,0x1D6U,0xb0000,0,1);
      *(undefined4 *)(data_00014F00 + 0xc) = uVar17;
    }
    iVar3 = data_00014F08;
    *(undefined4 *)(data_00014F08 + 0x33e) = 0;
    *(undefined4 *)(iVar3 + 0x342) = 0;
    *(undefined4 *)(iVar3 + 0x346) = 0;
    *(undefined4 *)(iVar3 + 0x34a) = 0;
    *(undefined4 *)(iVar3 + 0x34e) = 0;
    *(undefined4 *)(iVar3 + 0x352) = 0;
    *(undefined1 *)(param_1[4] + 0x11d) = 6;
    iVar3 = param_1[4];
    param_1[0x1f] = *(undefined4 *)(iVar3 + 0x5c);
    *(undefined2 *)((int)param_1 + 0x80e) = *(undefined2 *)(iVar3 + 0x96);
    *(undefined2 *)(param_1 + 0x204) = *(undefined2 *)(iVar3 + 0x98);
    *pbVar18 = *(byte *)(param_1 + 0x207) & 0x44;
    *(undefined1 *)((int)param_1 + 0x81a) = 0;
    param_1[5] = 0;
    *(undefined1 *)((int)param_1 + 0x812) = 7;
    if (*(char *)(iVar3 + 0x48) == '\0') {
      uVar1 = sub_DllBattle_00000658();
    }
    else {
      uVar1 = 2;
    }
    *(undefined1 *)(param_1 + 0x203) = uVar1;
    iVar4 = sub_DllBattle_00000660(*(undefined4 *)(param_1[4] + 0x88));
    iVar5 = 0xA4EU;
    iVar3 = data_00014F0C;
    if (iVar4 == 0) {
      bVar2 = *(byte *)(param_1 + 0x207) | 4;
    }
    else {
      bVar2 = *(byte *)(param_1 + 0x207) & 0xfb;
    }
    *(byte *)(param_1 + 0x207) = bVar2;
    uVar17 = *(undefined4 *)(iVar3 + 0x5c);
    param_1[0x10] = *(undefined4 *)(iVar3 + 0x58);
    param_1[0x11] = uVar17;
    *(undefined2 *)(iVar5 + (int)param_1) = 0;
    iVar3 = sub_DllBattle_000001E8(0x88,*param_1);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      uVar17 = *param_1;
      uVar12 = 0;
      do {
        iVar5 = sub_DllBattle_000001E8(0x10,uVar17);
        uVar6 = 0;
        if (iVar5 != 0) {
          uVar6 = sub_DllBattle_00000300(iVar5,0xd,uVar17);
        }
        puVar8 = (undefined1 *)(iVar3 + uVar12 * 0x10);
        uVar12 = uVar12 + 1;
        *(undefined4 *)(puVar8 + 4) = uVar6;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 0xc) = 0;
      } while (uVar12 < 8);
      *(undefined4 *)(iVar3 + 0x80) = 0;
      *(undefined4 *)(iVar3 + 0x84) = 0;
    }
    param_1[0x1fa] = iVar3;
    sub_DllBattle_00073F8C(param_1 + 0x22,param_1,0);
    sub_DllBattle_00073F8C(param_1 + 0x10a,param_1,1);
    *(undefined1 *)(param_1 + 0x294) = 0;
    *(undefined1 *)((int)param_1 + 0xa51) = 0;
    iVar3 = param_1[4];
    *(undefined4 *)(iVar3 + 0x138) = 0;
    *(undefined2 *)(iVar3 + 0x13e) = 0;
    *(undefined2 *)(iVar3 + 0x140) = 0;
    *(undefined2 *)(iVar3 + 0x142) = 0;
    *(undefined2 *)(iVar3 + 0x144) = 0;
    *(undefined2 *)(iVar3 + 0x146) = 0;
    *(undefined2 *)(iVar3 + 0x148) = 0;
    *(undefined2 *)(iVar3 + 0x14a) = 0;
    *(undefined2 *)(iVar3 + 0x14c) = 0;
    *(undefined2 *)(iVar3 + 0x14e) = 0;
    *(undefined2 *)(iVar3 + 0x150) = 0;
    *(undefined2 *)(iVar3 + 0x13c) = 0;
    param_1[0x1f2] = 0;
    param_1[499] = 0;
    iVar3 = param_1[4];
    if (*(char *)(iVar3 + 0x4b) == '\x01') {
      uVar17 = *(undefined4 *)(iVar3 + 0x128);
      uVar6 = *(undefined4 *)(iVar3 + 300);
      uVar10 = *(undefined4 *)(iVar3 + 0x130);
      param_1[0xd] = *(undefined4 *)(iVar3 + 0x134);
      param_1[10] = uVar17;
      param_1[0xb] = uVar6;
      param_1[0xc] = uVar10;
      sub_DllBattle_00000688(param_1 + 6,param_1 + 10);
    }
    else {
      sub_DllBattle_00000668(param_1 + 6);
      sub_DllBattle_00000408(param_1 + 6,param_1 + 10);
    }
    uVar17 = 0x4DCU;
    puVar8 = data_00014F00;
    uVar6 = *param_1;
    uVar1 = *(undefined1 *)(param_1[4] + 0xb1);
    *(undefined4 **)(data_00014F00 + 0x54) = param_1 + 6;
    uVar17 = sub_DllBattle_00000670(uVar6,uVar17);
    *(undefined4 *)(puVar8 + 0x58) = uVar17;
    iVar3 = sub_DllBattle_000001E8(0x14,uVar6);
    uVar17 = 0;
    if (iVar3 != 0) {
      uVar17 = sub_DllBattle_00000678(iVar3,uVar6,1,0,0,0,1);
    }
    puVar8 = data_00014F00;
    *(undefined4 *)(data_00014F00 + 0x5c) = uVar17;
    puVar8[1] = uVar1;
    sub_DllBattle_00000190();
    iVar3 = sub_DllBattle_00000200();
    if (iVar3 != 0) {
      uVar17 = sub_DllBattle_00000208(iVar3,0);
      puVar8 = data_00014F00;
      *(undefined4 *)(data_00014F00 + 0x14) = uVar17;
      uVar17 = sub_DllBattle_00000680(iVar3,0);
      *(undefined4 *)(puVar8 + 0x18) = uVar17;
      uVar17 = sub_DllBattle_00000210(iVar3,0);
      *(undefined4 *)(puVar8 + 0x1c) = uVar17;
    }
    pcVar13 = (char *)param_1[4];
    iVar3 = 0;
    if (*pcVar13 == '\x01') {
      iVar4 = *(int *)(pcVar13 + 0x70);
      iVar5 = 1;
      if (iVar4 != 0) {
        iVar5 = *(int *)(pcVar13 + 0x50);
      }
      if (iVar4 != 0 && iVar5 != 0) {
        iVar3 = sub_DllBattle_00000690(iVar5);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          sub_DllBattle_00000698(iVar5,iVar3 + -1);
          bVar2 = *(byte *)(iVar4 + 0x17);
          iVar3 = sub_DllBattle_000006A0();
          iVar3 = iVar3 * (uint)bVar2 * 4;
        }
      }
      iVar5 = *(int *)(pcVar13 + 0x78);
      if (iVar5 != 0) {
        pcVar13 = *(char **)(pcVar13 + 0x58);
      }
      if (iVar5 != 0 && pcVar13 != (char *)0x0) {
        iVar7 = sub_DllBattle_00000690(pcVar13);
        iVar4 = 0;
        if (iVar7 != 0) {
          sub_DllBattle_00000698(pcVar13,iVar7 + -1);
          bVar2 = *(byte *)(iVar5 + 0x17);
          iVar5 = sub_DllBattle_000006A0();
          iVar4 = iVar5 * (uint)bVar2 * 4;
        }
        iVar3 = iVar3 + iVar4;
      }
    }
    param_1[0x200] = iVar3;
    param_1[0x201] = 0;
    param_1[0x202] = 0;
    puVar8 = data_00014F00;
    uVar1 = *(undefined1 *)(param_1[4] + 0x48);
    if (*(int *)(data_00014F00 + 8) == 0) {
      puVar16 = (undefined4 *)sub_DllBattle_000001E8(0x10,*param_1);
      *(undefined4 **)(puVar8 + 8) = puVar16;
      *puVar8 = uVar1;
      *puVar16 = 0;
      puVar16[1] = 0;
      puVar16[2] = 0;
      puVar16[3] = 0;
    }
    uVar17 = 0x4040404U;
    param_1[500] = 0;
    param_1[0x1f5] = uVar17;
    uVar1 = sub_DllBattle_000006A8(*(undefined4 *)(param_1[4] + 0x88));
    *(undefined1 *)(param_1 + 0x206) = uVar1;
    sub_DllBattle_000A51C4
              (*(undefined4 *)(param_1[4] + 0x44),*(undefined2 *)(param_1[4] + 0xa4),param_1[2]);
    uVar17 = *param_1;
    if (*(int *)(puVar8 + 4) == 0) {
      iVar3 = sub_DllBattle_000001E8(0x1c,uVar17);
      uVar6 = 0;
      if (iVar3 != 0) {
        uVar6 = sub_DllBattle_000006B0(iVar3,uVar17);
      }
      *(undefined4 *)(puVar8 + 4) = uVar6;
    }
    param_1[0x21] = 0;
    if ((*(char *)(param_1[4] + 0x4b) == '\x01') && (-1 < (char)*(byte *)(param_1 + 0x207))) {
      *pbVar18 = *(byte *)(param_1 + 0x207) | 0x80;
    }
    if (*(char *)(param_1[4] + 0x48) == '\0') {
      iVar3 = 0;
      do {
        iVar5 = iVar3 * 4 + 0x4c;
        if (((*(int *)(param_1[4] + iVar5) != 0) && (iVar4 = sub_DllBattle_00000690(), iVar4 != 0))
           && (iVar5 = sub_DllBattle_000006B8(*(undefined4 *)(param_1[4] + iVar5)), iVar5 == 0))
        goto LAB_00014bc4;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 4);
      sub_DllBattle_000006C0(1);
LAB_00014bc4:
      do {
        sub_DllBattle_0007611C((int)param_1 + 0xa52,1);
        iVar3 = 1;
        while (iVar3 != 0) {
          sub_DllBattle_00077C40((int)param_1 + iVar3 * 6 + 0xa52);
          iVar3 = iVar3 + 1;
          if (3 < iVar3) goto LAB_00014c04;
        }
      } while( true );
    }
    goto LAB_00014c04;
  }
  if (iVar3 == 1) {
    if (*data_00014EFC != 0) {
      sub_DllBattle_000006C8();
    }
    goto LAB_00014c04;
  }
  if (iVar3 != 2) {
    if (iVar3 != 3) {
      return 0;
    }
    pcVar9 = (code *)param_1[0x10];
    if ((pcVar9 != (code *)0x0) || (((param_1[0x11] & 1) != 0 && (param_1[0x11] != 0)))) {
      piVar11 = (int *)((int)param_1 + ((int)param_1[0x11] >> 1));
      if ((param_1[0x11] & 1) != 0) {
        pcVar9 = *(code **)(pcVar9 + *piVar11);
      }
      iVar3 = (*pcVar9)(piVar11,param_1 + 0x12);
      if (iVar3 == 0) {
        return 0;
      }
    }
    if ((*(uint *)(param_1[4] + 0xa8) & 0x100000) != 0) {
      *(undefined1 *)(param_1 + 0x21) = 1;
      if (*(char *)(param_1 + 0x29) == '\0') {
        puVar16 = (undefined4 *)0x0;
      }
      else {
        puVar16 = (undefined4 *)param_1[0x23];
      }
      if (*(char *)(param_1 + 0x111) != '\0') {
        piVar15 = (int *)param_1[0x10b];
      }
      if (*(char *)(param_1 + 0x111) == '\0') {
        piVar15 = (int *)0x0;
      }
      if (*(short *)(puVar16 + 3) == 0x180) {
        sub_DllBattle_00076C38(puVar16,0);
        uVar17 = *puVar16;
        sub_DllBattle_00000450(uVar17);
        sub_DllBattle_0007A234(puVar16,uVar17,1);
      }
      if ((short)piVar15[3] == 0x180) {
        sub_DllBattle_00076C38(piVar15,0);
        iVar3 = *piVar15;
        sub_DllBattle_00000450(iVar3);
        sub_DllBattle_0007A234(piVar15,iVar3,1);
      }
    }
    bVar2 = *(byte *)(param_1 + 0x207);
    if ((bVar2 & 1) == 0) {
      if (*(char *)(param_1[4] + 0x4b) != '\x01') {
        sub_DllBattle_00000468(**(int **)(param_1[4] + 0x7c) + 0x1c8d4,4);
      }
      return 1;
    }
    goto LAB_00014e38;
  }
  if (*(int *)(param_1[4] + 0x44) == 0) {
LAB_00014c80:
    if (((*piVar15 != 0) && (iVar3 = sub_DllBattle_000006E8(), iVar3 == 0)) &&
       (*(int *)(param_1[4] + 0x44) != 0)) {
      return 0;
    }
    sub_DllBattle_00016144(param_1,param_1[4]);
    param_1[0x12] = 0;
    sub_DllBattle_00016078(param_1);
    uVar12 = 0;
    do {
      iVar3 = sub_DllBattle_000001E8(0x1c,*param_1);
      uVar17 = 0;
      if (iVar3 != 0) {
        uVar17 = sub_DllBattle_000006B0(iVar3,*param_1);
      }
      param_1[uVar12 + 0x16] = uVar17;
      iVar3 = sub_DllBattle_000001E8(0x1c,*param_1);
      uVar17 = 0;
      if (iVar3 != 0) {
        uVar17 = sub_DllBattle_000006B0(iVar3,*param_1);
      }
      uVar14 = uVar12 + 1;
      param_1[uVar12 + 0x1a] = uVar17;
      uVar12 = uVar14;
    } while (uVar14 < 4);
    iVar3 = sub_DllBattle_000001E8(0x1c,*param_1);
    uVar17 = 0;
    if (iVar3 != 0) {
      uVar17 = sub_DllBattle_000006B0(iVar3,*param_1);
    }
    param_1[0x1e] = uVar17;
LAB_00014c04:
    *param_2 = *param_2 + 1;
    return 0;
  }
  sub_DllBattle_000006D0();
  iVar3 = sub_DllBattle_000006D8();
  if (iVar3 == 0) {
    sub_DllBattle_000006D0();
    iVar3 = sub_DllBattle_000006E0();
    if (iVar3 == 0) goto LAB_00014c80;
  }
  bVar2 = *(byte *)(param_1 + 0x207) | 1;
LAB_00014e38:
  *pbVar18 = bVar2 | 2;
  return 1;
}

