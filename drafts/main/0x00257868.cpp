//! 0x00257868 sub_main_00257868
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern u8 data_0060EF28[];
extern u8 data_00669D34[];
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int * sub_main_0018490C(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int sub_main_0018BEE4(...);
extern "C" int sub_main_00191134(...);
extern "C" void sub_main_00555E30(...);
extern "C" void sub_main_005601BC(...);
extern "C" uint sub_main_00257868(undefined4 param_1,uint param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3; int *iVar3_p; int *iVar3_p2;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined4 auStack_5c [3];
  char *pcStack_50;
  char *pcStack_4c;
  char *pcStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  char *pcStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uStack_2c = param_1;
  uStack_28 = param_2;
  sub_main_001736A0(auStack_5c,((int)data_00669D34));
  iVar6 = ((int)data_0060EF28);
  if (*(int *)(((int)data_0060EF28) + 0x9c) == 0) {
    piVar1 = (int *)sub_main_0018490C(0x1c);
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
      *(undefined1 *)(piVar1 + 6) = 0;
      *(char *)((int)piVar1 + 0x19) = (char)piVar1;
      piVar1[3] = 0;
      piVar1[2] = 0;
      piVar1[1] = 0;
      piVar2 = (int *)sub_main_00184910(0xc);
      iVar3_p = sub_main_00184910(0x380);
      ((int * *)piVar2)[2] = iVar3_p;
      *piVar2 = *piVar1;
      piVar2[1] = 0x20;
      *piVar1 = (int)piVar2;
      iVar3 = piVar2[2];
      piVar1[2] = iVar3;
      piVar1[3] = iVar3 + 0x380;
      puVar4 = (undefined1 *)piVar1[2];
      piVar1[2] = (int)(puVar4 + 0x1c);
      *(undefined4 *)(puVar4 + 8) = 0;
      *(undefined4 *)(puVar4 + 0xc) = 0;
      *puVar4 = 0;
      piVar1[4] = (int)puVar4;
      *(undefined4 *)(puVar4 + 4) = 0;
      *(int *)(piVar1[4] + 8) = piVar1[4];
      *(int *)(piVar1[4] + 0xc) = piVar1[4];
    }
    *(int **)(iVar6 + 0x9c) = piVar1;
  }
  if (*(int *)(iVar6 + 0xa0) == 0) {
    piVar1 = (int *)sub_main_0018490C(0x1c);
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
      *(undefined1 *)(piVar1 + 6) = 0;
      *(char *)((int)piVar1 + 0x19) = (char)piVar1;
      piVar1[3] = 0;
      piVar1[2] = 0;
      piVar1[1] = 0;
      piVar2 = (int *)sub_main_00184910(0xc);
      iVar3_p2 = sub_main_00184910(0x280);
      ((int * *)piVar2)[2] = iVar3_p2;
      *piVar2 = *piVar1;
      piVar2[1] = 0x20;
      *piVar1 = (int)piVar2;
      iVar3 = piVar2[2];
      piVar1[2] = iVar3;
      piVar1[3] = iVar3 + 0x280;
      puVar4 = (undefined1 *)piVar1[2];
      piVar1[2] = (int)(puVar4 + 0x14);
      *(undefined4 *)(puVar4 + 8) = 0;
      *(undefined4 *)(puVar4 + 0xc) = 0;
      *puVar4 = 0;
      piVar1[4] = (int)puVar4;
      *(undefined4 *)(puVar4 + 4) = 0;
      *(int *)(piVar1[4] + 8) = piVar1[4];
      *(int *)(piVar1[4] + 0xc) = piVar1[4];
    }
    *(int **)(iVar6 + 0xa0) = piVar1;
  }
  iVar12 = *(int *)(iVar6 + 0x9c);
  iVar3 = *(int *)(iVar12 + 0x10);
  iVar10 = *(int *)(*(int *)(iVar12 + 0x10) + 4);
  while (iVar10 != 0) {
    iVar5 = sub_main_00191134(iVar10 + 0x10,param_1);
    if (iVar5 == 0) {
      iVar3 = iVar10;
      iVar10 = *(int *)(iVar10 + 8);
    }
    else {
      iVar10 = *(int *)(iVar10 + 0xc);
    }
  }
  if ((iVar3 == *(int *)(iVar12 + 0x10)) ||
     (iVar10 = sub_main_00191134(param_1,iVar3 + 0x10), iVar10 != 0)) {
    iVar3 = *(int *)(iVar12 + 0x10);
  }
  if (iVar3 != *(int *)(*(int *)(iVar6 + 0x9c) + 0x10)) {
    uVar13 = (uint)*(ushort *)(iVar3 + 0x18);
    goto LAB_00257b70;
  }
  iVar12 = *(int *)(iVar6 + 0xa0);
  uVar13 = uStack_28 & 0xff;
  uVar11 = 1;
  iVar5 = *(int *)(iVar12 + 0x10);
  iVar3 = iVar5;
  iVar10 = *(int *)(iVar5 + 4);
  while (iVar10 != 0) {
    if (*(byte *)(iVar10 + 0x10) < uVar13) {
      iVar10 = *(int *)(iVar10 + 0xc);
    }
    else {
      iVar3 = iVar10;
      iVar10 = *(int *)(iVar10 + 8);
    }
  }
  if ((iVar3 == iVar5) || (uVar13 < *(byte *)(iVar3 + 0x10))) {
    iVar3 = iVar5;
  }
  if (iVar3 != iVar5) {
    uVar11 = (uint)*(byte *)(iVar3 + 0x11);
  }
  uStack_44 = (undefined1)uStack_28;
  uStack_43 = 0;
  pcVar8 = *(char **)(iVar12 + 0x10);
  bVar14 = true;
  pcVar9 = pcVar8;
  if (*(char **)(pcVar8 + 4) != (char *)0x0) {
    pcVar7 = *(char **)(pcVar8 + 4);
    do {
      pcVar9 = pcVar7;
      bVar14 = (uStack_28 & 0xff) < (uint)(byte)pcVar9[0x10];
      if (bVar14) {
        pcVar7 = *(char **)(pcVar9 + 8);
      }
      else {
        pcVar7 = *(char **)(pcVar9 + 0xc);
      }
    } while (pcVar7 != (char *)0x0);
  }
  if (*(char *)(iVar12 + 0x18) == '\0') {
    pcStack_40 = pcVar9;
    if (bVar14) {
      if (pcVar9 == *(char **)(pcVar8 + 8)) goto LAB_002579c8;
      if ((*pcVar9 == '\0') && (*(char **)(*(int *)(pcVar9 + 4) + 4) == pcVar9)) {
        pcStack_40 = *(char **)(pcVar9 + 0xc);
      }
      else {
        pcStack_40 = *(char **)(pcVar9 + 8);
        if (pcStack_40 == (char *)0x0) {
          pcStack_40 = *(char **)(pcVar9 + 4);
          pcVar8 = pcStack_40;
          if (pcVar9 == *(char **)(pcStack_40 + 8)) {
            do {
              pcStack_40 = *(char **)(pcVar8 + 4);
              bVar14 = pcVar8 == *(char **)(pcStack_40 + 8);
              pcVar8 = pcStack_40;
            } while (bVar14);
          }
        }
        else {
          for (pcVar9 = *(char **)(pcStack_40 + 0xc); pcVar9 != (char *)0x0;
              pcVar9 = *(char **)(pcVar9 + 0xc)) {
            pcStack_40 = pcVar9;
          }
        }
      }
    }
    if ((uint)(byte)pcStack_40[0x10] < (uStack_28 & 0xff)) goto LAB_002579c8;
    uStack_3c = 0;
  }
  else {
LAB_002579c8:
    sub_main_005601BC(&pcStack_4c);
    pcStack_40 = pcStack_4c;
    uStack_3c = 1;
  }
  uVar13 = uVar11 + uVar13 * 0x100;
  pcStack_40[0x11] = (char)uVar11 + '\x01';
  iVar10 = *(int *)(iVar6 + 0x9c);
  iVar3 = sub_main_0018BEE4(&pcStack_40,param_1);
  *(undefined2 *)(iVar3 + 8) = 0;
  iVar6 = 1;
  pcVar9 = *(char **)(iVar10 + 0x10);
  pcVar8 = *(char **)(*(char **)(iVar10 + 0x10) + 4);
  while (pcVar8 != (char *)0x0) {
    iVar6 = sub_main_00191134(iVar3,pcVar8 + 0x10);
    pcVar9 = pcVar8;
    if (iVar6 == 0) {
      pcVar8 = *(char **)(pcVar8 + 0xc);
    }
    else {
      pcVar8 = *(char **)(pcVar8 + 8);
    }
  }
  if (*(char *)(iVar10 + 0x18) == '\0') {
    pcVar8 = pcVar9;
    if (iVar6 == 0) {
LAB_00257b14:
      iVar6 = sub_main_00191134(pcVar8 + 0x10,iVar3);
      if (iVar6 != 0) goto LAB_00257b2c;
      uStack_44 = 0;
      pcStack_48 = pcVar8;
    }
    else {
      if (pcVar9 != *(char **)(*(int *)(iVar10 + 0x10) + 8)) {
        if ((*pcVar9 == '\0') && (*(char **)(*(int *)(pcVar9 + 4) + 4) == pcVar9)) {
          pcVar8 = *(char **)(pcVar9 + 0xc);
        }
        else {
          pcVar8 = *(char **)(pcVar9 + 8);
          if (pcVar8 == (char *)0x0) {
            pcVar8 = *(char **)(pcVar9 + 4);
            pcVar7 = pcVar8;
            if (pcVar9 == *(char **)(pcVar8 + 8)) {
              do {
                pcVar8 = *(char **)(pcVar7 + 4);
                bVar14 = pcVar7 == *(char **)(pcVar8 + 8);
                pcVar7 = pcVar8;
              } while (bVar14);
            }
          }
          else {
            for (pcVar7 = *(char **)(pcVar8 + 0xc); pcVar7 != (char *)0x0;
                pcVar7 = *(char **)(pcVar7 + 0xc)) {
              pcVar8 = pcVar7;
            }
          }
        }
        goto LAB_00257b14;
      }
      sub_main_00555E30(&pcStack_50,iVar10,0,pcVar9,iVar3);
      pcStack_48 = pcStack_50;
      uStack_44 = 1;
    }
  }
  else {
LAB_00257b2c:
    sub_main_00555E30(&pcStack_50,iVar10,0,pcVar9,iVar3);
    pcStack_48 = pcStack_50;
    uStack_44 = 1;
  }
  pcVar9 = pcStack_48;
  sub_main_0018627C(&pcStack_40);
  *(short *)(pcVar9 + 0x18) = (short)uVar13;
LAB_00257b70:
  auStack_5c[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_5c);
  return uVar13;
}

