//@flags: fpreg
//! 0x00237378 sub_main_00237378
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00170D2C(u8 *, s32);
extern "C" void sub_main_0017363C(undefined4 *, s32);
extern "C" undefined4 *sub_main_001736A0(undefined4 *, int);
extern "C" int sub_main_001739EC(int, int, int);
extern "C" undefined4 *sub_main_001792E0(int);
extern "C" int sub_main_0017F058(s32, s32);
extern "C" int sub_main_0017F3C8(undefined4 *);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 *sub_main_00186220(undefined1 *, int);
extern "C" undefined4 *sub_main_0018627C(void* obj);
extern "C" int sub_main_0018E458(...);
extern "C" undefined4 sub_main_002891B8(...);
extern undefined4 data_0023763C;
extern undefined4 data_00237640[];
extern int data_00237644;
extern "C" undefined4 sub_main_00237378(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5, undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 auStack_4c [3];
  undefined1 auStack_40 [32];
  
  uVar12 = ((ulonglong)(param_7) << 32 | (ulonglong)(u32)(param_8));
  uVar11 = ((ulonglong)(param_9) << 32 | (ulonglong)(u32)(param_6));
  iVar2 = sub_main_0017F058(0, 0);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  uVar9 = 0;
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_4c,iVar3 + 0x58);
  uVar1 = data_0023763C;
  piVar4 = *(int **)(param_1 + 0x9c);
  if (piVar4 != (int *)0x0) {
    if (*(char *)((int)piVar4 + 0x22) != '\x05') goto LAB_00237310;
    puVar8 = (uint *)(piVar4 + 1);
    do {
      uVar7 = *puVar8 - 1;
      bVar10 = (bool)((void)(puVar8), 1);
    } while (!bVar10);
    *puVar8 = uVar7;
    bVar10 = uVar7 == 0;
    if (bVar10) {
      uVar7 = (uint)*(byte *)(piVar4 + 2);
    }
    if (bVar10 && uVar7 == 0) {
      *(undefined1 *)(piVar4 + 2) = 1;
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  piVar4 = *(int **)(param_1 + 0x94);
  if (piVar4 != (int *)0x0) {
    if (*(char *)((int)piVar4 + 0x22) != '\x05') goto LAB_00237310;
    puVar8 = (uint *)(piVar4 + 1);
    do {
      uVar7 = *puVar8 - 1;
      bVar10 = (bool)((void)(puVar8), 1);
    } while (!bVar10);
    *puVar8 = uVar7;
    bVar10 = uVar7 == 0;
    if (bVar10) {
      uVar7 = (uint)*(byte *)(piVar4 + 2);
    }
    if (bVar10 && uVar7 == 0) {
      *(undefined1 *)(piVar4 + 2) = 1;
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  piVar4 = *(int **)(param_1 + 0x98);
  if (piVar4 != (int *)0x0) {
    if (*(char *)((int)piVar4 + 0x22) != '\x05') goto LAB_00237310;
    puVar8 = (uint *)(piVar4 + 1);
    do {
      uVar7 = *puVar8 - 1;
      bVar10 = (bool)((void)(puVar8), 1);
    } while (!bVar10);
    *puVar8 = uVar7;
    bVar10 = uVar7 == 0;
    if (bVar10) {
      uVar7 = (uint)*(byte *)(piVar4 + 2);
    }
    if (bVar10 && uVar7 == 0) {
      *(undefined1 *)(piVar4 + 2) = 1;
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  iVar3 = sub_main_00170D2C(param_2, 0);
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      iVar3 = 0;
      iVar2 = sub_main_0018490C(0x30);
      if (iVar2 != 0) {
        puVar5 = (undefined4 *)sub_main_001792E0(iVar2);
        *(undefined4 * *)puVar5 = data_00237640;
        puVar5[3] = 0;
        puVar5[4] = 0;
        iVar3 = sub_main_0017F3C8(puVar5 + 5);
        iVar2 = sub_main_0018E458(iVar3 + 8,data_00237644);
        iVar3 = iVar2 + -0x1c;
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      *(int *)(param_1 + 0x78) = iVar3;
    }
    if (*(int *)(param_1 + 0xa0) == 0) {
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x74);
    }
    iVar3 = sub_main_0018490C(0x318);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
    else {
      sub_main_00186220(auStack_40,param_4);
      uVar6 = sub_main_002891B8(iVar3,*(undefined4 *)(param_2 + 0x44),param_1,param_3,auStack_40,
                                (int)param_5,(int)((ulonglong)param_5 >> 0x20),(int)uVar11,
                                (int)((ulonglong)uVar12 >> 0x20),(int)uVar12,
                                (int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(param_1 + 0xa0),
                                *(undefined4 *)(param_1 + 0x90));
      *(undefined4 *)(param_1 + 0x94) = uVar6;
      sub_main_0018627C(auStack_40);
    }
    piVar4 = (int *)(*(int *)(param_1 + 0x94) + 4);
    do {
      bVar10 = (bool)((void)(piVar4), 1);
    } while (!bVar10);
    *piVar4 = *piVar4 + 1;
    iVar3 = sub_main_0017F058(0, 0);
    if (iVar3 != 0) {
      uVar9 = *(undefined4 *)(iVar3 + 0xc);
    }
    sub_main_001739EC(uVar9,*(undefined4 *)(param_1 + 0x94),0);
    auStack_4c[0] = uVar1;
    sub_main_0017363C(auStack_4c, 0);
    return 1;
  }
LAB_00237310:
  auStack_4c[0] = uVar1;
  sub_main_0017363C(auStack_4c, 0);
  return 0;
}

