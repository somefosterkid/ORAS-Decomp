//! 0x00185F08 sub_main_00185F08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(undefined1 *);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_00184910(u32 size);
extern "C" undefined4 sub_main_00184A2C(int, int);
extern "C" undefined4 *sub_main_00184D90(undefined4 *, int, undefined4 *);
extern "C" ushort sub_main_0018530C(...);
extern "C" undefined4 *sub_main_001856F4(void);
extern "C" undefined4 sub_main_00185A6C(...);
extern "C" undefined4 *sub_main_00185B5C(int, undefined1 *);
extern "C" undefined4 *sub_main_00185C14(void);
extern "C" void sub_main_00185E74(void);
extern "C" undefined4 *sub_main_00186220(...);
extern "C" undefined4 *sub_main_0018627C(void* obj);
extern "C" int sub_main_001864FC(int, int, int);
extern "C" undefined4 *sub_main_00188828(int, undefined4 *, int);
extern "C" int sub_main_0018B1A0(undefined4 *, int);
extern undefined4 data_005DA720;
extern undefined4 data_0066ABD8;
extern u8 data_0059CAB0[];
extern u8 data_0059CAD4[];
extern undefined4 data_005D65D8[];
extern undefined4 data_005D6C08[];
extern u8 data_006124E0[];
extern "C" int sub_main_00185F08(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *uVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];
  
  iVar9 = 0;
  param_1[1] = 0;
  param_1[1] = 1;
  iVar6 = ((int)data_006124E0);
  uVar8 = *(undefined4 * *)&data_005DA720;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined4 * *)param_1 = uVar8;
  if (*(char *)(iVar6 + 0xd) == '\0') {
    uVar8 = 0;
  }
  else {
    puVar1 = (undefined4 *)sub_main_00188828(*(undefined4 *)(iVar6 + 0x94),uVar8,param_3);
    uVar8 = *(undefined4 * *)puVar1;
  }
  puVar1 = (undefined4 *)sub_main_00184D90(param_1 + 7,3,uVar8);
  *(undefined4 * *)puVar1 = data_005D65D8;
  *(undefined1 *)(puVar1 + 5) = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  iVar2 = sub_main_0018B1A0(puVar1 + 0xc,0x20000000);
  *(undefined1 *)(iVar6 + 0xe) = 0;
  sub_main_00178848(auStack_28);
  sub_main_00185E74();
  uVar3 = (uint)*(char *)(iVar6 + 0x14);
  if (((int)*(char *)(iVar6 + 0xf) & ~uVar3) == 0) {
    bVar10 = uVar3 == 0;
    if (bVar10) {
      uVar3 = (uint)*(byte *)(iVar6 + 0x12);
    }
    if (bVar10 && uVar3 == 0) {
      *(undefined1 *)(iVar6 + 4) = 1;
      goto LAB_00186064;
    }
  }
  else {
    *(undefined1 *)(iVar6 + 0x14) = 1;
  }
  *(undefined1 *)(iVar6 + 4) = 0;
LAB_00186064:
  *(undefined4 *)(iVar6 + 0x54) = 0xffffffff;
  *(uint *)(iVar6 + 0x54) = *(uint *)(iVar6 + 0x54) & 0xffffffef;
  uVar7 = (uint)*(char *)(iVar6 + 0x11);
  uVar3 = 0;
  if (*(char *)(iVar6 + 0x11) != '\0' || *(char *)(iVar6 + 0x12) != '\0') {
    uVar3 = (uint)*(byte *)(iVar6 + 0x14);
    if (uVar3 == 0) {
      uVar3 = *(uint *)(iVar6 + 0x54);
      *(undefined4 *)(iVar6 + 0x54) = 0;
    }
    if (uVar7 != 0) {
      uVar3 = *(uint *)(iVar6 + 0x54);
      uVar7 = ((uint)0x20C8C413) | uVar3;
      *(uint *)(iVar6 + 0x54) = uVar7;
    }
    if (*(char *)(iVar6 + 0x12) != '\0') {
      *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x54);
    }
  }
  sub_main_0017E9BC(data_0066ABD8,uVar7 & 0xffffff00,uVar3);
  *(int *)(iVar6 + 0x98) = *(int *)(iVar6 + 0x98) + 1;
  sub_main_0017EA10();
  uVar8 = *(undefined4 * *)&data_0066ABD8;
  sub_main_0017E9BC(data_0066ABD8);
  *(int *)(iVar2 + -0x24) = iVar2 + -0x4c;
  sub_main_0017EA10(uVar8);
  iVar4 = sub_main_00184910(0x1e8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = sub_main_001864FC(iVar4,8,0);
  }
  *(int *)(iVar2 + -0x40) = iVar5;
  if (*(char *)(iVar6 + 0xf) != '\0') {
    sub_main_00184A2C(*(undefined4 *)(iVar5 + 0xc),1);
  }
  iVar6 = sub_main_00184910(0x60);
  uVar8 = 0;
  if (iVar6 != 0) {
    uVar8 = sub_main_001856F4();
  }
  *(undefined4 * *)(iVar2 + -0x3c) = uVar8;
  iVar6 = sub_main_00184910(0x48);
  if (iVar6 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar8 = sub_main_00186220(auStack_30,((int)data_0059CAB0));
    puVar1 = (undefined4 *)sub_main_00185B5C(iVar6,(undefined1 *)uVar8);
    sub_main_0018627C(auStack_30);
    *(undefined4 * *)puVar1 = data_005D6C08;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    iVar6 = sub_main_00184910(0x38);
    if (iVar6 == 0) {
      puVar1[0x11] = 0;
    }
    else {
      sub_main_00186220(auStack_30,((int)data_0059CAD4));
      uVar8 = sub_main_00185B5C(iVar6,auStack_30);
      ((undefined4 * *)puVar1)[0x11] = uVar8;
      sub_main_0018627C(auStack_30);
    }
    sub_main_00185A6C(puVar1,puVar1[0x11]);
  }
  *(undefined4 **)(iVar2 + -0x38) = puVar1;
  sub_main_00185A6C(puVar1[0x11],*(undefined4 *)(iVar2 + -0x3c));
  iVar6 = sub_main_00184910(0x74);
  uVar8 = 0;
  if (iVar6 != 0) {
    uVar8 = sub_main_00185C14();
  }
  *(undefined4 * *)(iVar2 + -0x34) = uVar8;
  iVar6 = sub_main_0017F058();
  if (iVar6 != 0) {
    iVar9 = *(int *)(iVar6 + 0xc);
  }
  sub_main_0017E9BC(iVar9 + 0x58);
  sub_main_0018530C(*(undefined4 *)(*(int *)(iVar2 + -0x38) + 0x44));
  sub_main_0017EA10(iVar9 + 0x58);
  return iVar2 + -0x4c;
}

