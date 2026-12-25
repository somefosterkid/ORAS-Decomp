//! 0x00295D90 sub_main_00295D90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_001797F0(Unk_StreamBuf *b, u32 data, u32 len, u32 flag);
extern "C" int sub_main_00179A88(Unk_Stream *s);
extern "C" undefined4 *sub_main_0017F3C8(int *);
extern "C" int * sub_main_00184910(u32 size);
extern "C" int sub_main_0018627C(void* obj);
extern "C" void sub_main_002053D0(int);
extern "C" int sub_main_00219568(u8 *, int *);
extern "C" void sub_main_00228CFC(...);
extern "C" undefined4 sub_main_00251640(u8 *, int);
extern "C" undefined4 sub_main_002517F8(u8 *, int);
extern "C" undefined4 sub_main_0052B818(u8 *, int);
extern int data_0029604C;
extern int data_00296050;
extern int data_00296054;
extern int data_00296058;
extern int data_0029605C;
extern "C" undefined4 sub_main_00295D90(u8 *param_1,u8 *param_2,undefined4 param_3,uint param_4)
{
  int sk_ffffffe8;
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined1 uVar14;
  undefined4 ua_r8;
  uint uVar15;
  undefined1 auStack_108 [224];
  uint auStack_28 [4];
  
  if (**(int **)(param_2 + 0x60) == 0) {
    param_4 = 1;
    sub_main_0010018C(auStack_108,data_0029604C,0xc);
    sub_main_00228CFC(param_1,auStack_108);
  }
  else {
    sub_main_00228CFC(param_1);
  }
  puVar5 = *(uint **)(*(int *)(param_2 + 0x60) + 4);
  if (puVar5 == (uint *)0x0) {
    if ((uint)(*(int *)(*(int *)(param_1 + 8) + 0x10) - *(int *)(param_1 + 0xc)) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
    }
  }
  else {
    iVar8 = *(int *)(param_1 + 8);
    param_4 = *(int *)(iVar8 + 0x10) - *(int *)(param_1 + 0xc);
    if (param_4 < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
      *puVar5 = 0;
    }
    else {
      param_4 = *(uint *)(iVar8 + 0xc);
      puVar9 = (uint *)(*(int *)(iVar8 + 0x18) + param_4 + *(int *)(param_1 + 0xc));
      *puVar5 = *puVar9 & 0xffffff | (uint)*(byte *)((int)puVar9 + 3) << 0x18;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
    }
  }
  iVar8 = *(int *)(*(int *)(param_2 + 0x60) + 8);
  if (iVar8 != 0) {
    iVar6 = *(int *)(param_1 + 8);
    iVar10 = *(int *)(param_1 + 0xc);
    if (3 < (uint)(*(int *)(iVar6 + 0x10) - iVar10)) {
      puVar5 = (uint *)(*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x18) + iVar10);
      uVar11 = *puVar5;
      bVar1 = *(byte *)((int)puVar5 + 3);
      *(int *)(param_1 + 0xc) = iVar10 + 4;
      uVar11 = uVar11 & 0xffffff | (uint)bVar1 << 0x18;
      param_4 = *(uint *)(*(int *)(param_1 + 8) + 0x10);
      if (uVar11 <= param_4 - (iVar10 + 4)) {
        iVar6 = sub_main_00179A88(param_1);
        sub_main_001797F0(iVar8,*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x18) +
                                *(int *)(param_1 + 0xc),uVar11,0xffffffff);
        param_4 = *(uint *)(param_1 + 0xc);
        if (param_4 + uVar11 <= *(uint *)(*(int *)(param_1 + 8) + 0x10)) {
          *(uint *)(param_1 + 0xc) = param_4 + uVar11;
        }
        goto LAB_00295e04;
      }
    }
    *(undefined1 *)(param_1 + 4) = 1;
    goto LAB_00295e04;
  }
  sub_main_0010018C(auStack_108,data_00296050,0x20,1);
  iVar8 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc);
  if ((uint)(*(int *)(iVar8 + 0x10) - iVar6) < 4) {
LAB_00295d5c:
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    puVar5 = (uint *)(*(int *)(iVar8 + 0xc) + *(int *)(iVar8 + 0x18) + iVar6);
    uVar11 = *puVar5;
    bVar1 = *(byte *)((int)puVar5 + 3);
    *(int *)(param_1 + 0xc) = iVar6 + 4;
    uVar11 = uVar11 & 0xffffff | (uint)bVar1 << 0x18;
    if ((uint)(*(int *)(*(int *)(param_1 + 8) + 0x10) - (iVar6 + 4)) < uVar11) goto LAB_00295d5c;
    iVar8 = sub_main_00179A88(param_1);
    sub_main_001797F0(auStack_108,
                      *(int *)(iVar8 + 0xc) + *(int *)(iVar8 + 0x18) + *(int *)(param_1 + 0xc),
                      uVar11,0xffffffff);
    uVar11 = *(int *)(param_1 + 0xc) + uVar11;
    if (uVar11 <= *(uint *)(*(int *)(param_1 + 8) + 0x10)) {
      *(uint *)(param_1 + 0xc) = uVar11;
    }
  }
  param_4 = 1;
  __aeabi_vec_dtor(auStack_108,data_00296054,0x20);
LAB_00295e04:
  iVar8 = *(int *)(*(int *)(param_2 + 0x60) + 0xc);
  if (iVar8 == 0) {
    sub_main_0010018C(auStack_108,data_00296058,0xec,1);
    sub_main_00251640(param_1,auStack_108);
    uVar7 = __aeabi_vec_dtor(auStack_108,data_0029605C,0xec,1);
    return uVar7;
  }
  auStack_28[0] = param_4;
  sub_main_002517F8(param_1,iVar8 + 4);
  piVar12 = *(int **)(iVar8 + 0x7c);
  piVar13 = (int *)(iVar8 + 0x6c);
  piVar3 = (int *)*piVar12;
  while (piVar2 = piVar3, piVar2 != piVar12) {
    piVar3 = *(int **)(iVar8 + 0x7c);
    if (piVar2 != *(int **)(iVar8 + 0x7c)) {
      piVar3 = (int *)*piVar2;
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *(int *)(iVar8 + 0x80) = *(int *)(iVar8 + 0x80) + -1;
      *piVar2 = *(undefined4 *)(iVar8 + 0x70);
      *(int **)(iVar8 + 0x70) = piVar2;
    }
  }
  auStack_28[0] = 0;
  sub_main_0052B818(param_1,auStack_28);
  uVar11 = 0;
  if (auStack_28[0] != 0) {
    do {
      iVar6 = *(int *)(param_1 + 8);
      iVar10 = *(int *)(param_1 + 0xc);
      if (*(int *)(iVar6 + 0x10) == iVar10) {
        uVar14 = 0;
        *(undefined1 *)(param_1 + 4) = 1;
      }
      else {
        uVar14 = *(undefined1 *)(*(int *)(iVar6 + 0x18) + *(int *)(iVar6 + 0xc) + iVar10);
        *(int *)(param_1 + 0xc) = iVar10 + 1;
      }
      piVar3 = *(int **)(iVar8 + 0x70);
      iVar6 = *(int *)(iVar8 + 0x7c);
      if (piVar3 == (int *)0x0) {
        if (*(int *)(iVar8 + 0x74) == *(int *)(iVar8 + 0x78)) {
          if (*piVar13 == 0) {
            uVar15 = 0x20;
          }
          else {
            uVar4 = *(uint *)(*piVar13 + 4);
            uVar15 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
            if (uVar15 < uVar4 + 0x20) {
              uVar15 = uVar4 + 0x20;
            }
          }
          piVar3 = (int *)sub_main_00184910(0xc);
          iVar10 = sub_main_00184910(uVar15 * 0xc);
          piVar3[2] = iVar10;
          *piVar3 = *piVar13;
          piVar3[1] = uVar15;
          *piVar13 = (int)piVar3;
          iVar10 = piVar3[2];
          *(int *)(iVar8 + 0x74) = iVar10;
          *(uint *)(iVar8 + 0x78) = iVar10 + uVar15 * 0xc;
        }
        piVar3 = *(int **)(iVar8 + 0x74);
        *(int **)(iVar8 + 0x74) = piVar3 + 3;
      }
      else {
        *(int *)(iVar8 + 0x70) = *piVar3;
      }
      uVar11 = uVar11 + 1;
      if (piVar3 + 2 != (int *)0x0) {
        *(undefined1 *)(piVar3 + 2) = uVar14;
      }
      *piVar3 = iVar6;
      piVar3[1] = *(int *)(iVar6 + 4);
      **(int **)(iVar6 + 4) = (int)piVar3;
      *(int **)(iVar6 + 4) = piVar3;
      *(int *)(iVar8 + 0x80) = *(int *)(iVar8 + 0x80) + 1;
    } while (uVar11 < auStack_28[0]);
  }
  sub_main_0017F3C8(&sk_ffffffe8);
  iVar6 = sub_main_00219568(param_1,&sk_ffffffe8);
  if (iVar6 == 0) {
    sub_main_0018627C(&sk_ffffffe8);
    return 0;
  }
  sub_main_002053D0(iVar8 + 0x84);
  sub_main_0018627C(&sk_ffffffe8);
  return 1;
}

