//! 0x00253DE8 sub_main_00253DE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ushort sub_main_0018530C(...);
extern "C" undefined4 sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_00188828(...);
extern "C" undefined1 sub_main_0018B374(...);
extern "C" int sub_main_0018B760(...);
extern "C" int sub_main_0018BEE4(...);
extern "C" int sub_main_0018BF44(...);
extern "C" int sub_main_0020B4D8(...);
extern "C" void sub_main_00214B80(...);
extern int data_00254040;
extern undefined4 data_00254068;
extern undefined4 data_005D6EC0;
extern int data_006F0043;
extern int data_006E006E;
template <class P> static inline int ihvc_ub_main_00253DE8_0x28_c(P p) { return (**(code **)(*p + 0x28))(p); }
extern "C" int sub_main_00253DE8(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4, undefined1 param_5)
{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined1 auStack_28 [12];
  
  *param_1 = data_00254040;
  uVar2 = sub_main_00186220(auStack_28,((int *)L"ConnectionManager"));
  piVar9 = (int *)0x0;
  param_1[3] = 0;
  param_1[3] = 1;
  uVar5 = data_00254068;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[2] = uVar5;
  iVar3 = sub_main_0018BEE4(param_1 + 5,uVar2);
  *(undefined2 *)(iVar3 + 8) = 1;
  uVar5 = data_005D6EC0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + -0xc) = uVar5;
  sub_main_0018627C(auStack_28);
  *(undefined4 *)(iVar3 + 0x14) = data_006F0043;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  *(undefined1 *)(iVar3 + 0x19) = 2;
  *(undefined4 *)(iVar3 + 0x40) = param_2;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  iVar4 = sub_main_0020B4D8(iVar3 + 0x44);
  iVar3 = data_006E006E;
  *(undefined1 *)(iVar4 + 0x1c) = param_4;
  *(undefined1 *)(iVar4 + 0x75) = param_5;
  *(undefined1 *)(iVar4 + 0x1e) = param_3;
  *(undefined4 *)(iVar4 + -0x10) = 0;
  *(undefined1 *)(iVar4 + -8) = 0;
  if (*(char *)(iVar3 + 0xd) == '\0') {
    uVar5 = 0;
  }
  else {
    puVar6 = (undefined4 *)sub_main_00188828(*(undefined4 *)(iVar3 + 0x94));
    uVar5 = *puVar6;
  }
  *(undefined4 *)(iVar4 + -0x54) = uVar5;
  sub_main_0018530C(iVar4 + -0x50);
  iVar3 = sub_main_0018BF44();
  if (iVar3 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = *(int **)(iVar3 + 0xa0);
  }
  iVar3 = ihvc_ub_main_00253DE8_0x28_c(piVar7);
  sub_main_00214B80(*(int *)(iVar3 + 0xc) + 0x80);
  iVar3 = sub_main_0018BF44();
  if (iVar3 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = *(int **)(iVar3 + 0xa0);
  }
  iVar3 = ihvc_ub_main_00253DE8_0x28_c(piVar7);
  *(undefined1 *)(iVar3 + 4) = 0;
  if (*(char *)(iVar3 + 5) != '\0') {
    iVar8 = *(int *)(*(int *)(iVar3 + 0xc) + 0xb0);
    if (iVar8 != 0) {
      iVar8 = sub_main_0018B760(iVar8 + 0xa4,*(undefined1 *)(*(int *)(iVar3 + 0xc) + 4),1);
      *(bool *)(iVar3 + 5) = iVar8 == 0;
    }
  }
  if (*(char *)(iVar4 + 0x75) == '\0') {
    iVar3 = sub_main_0018BF44();
    if (iVar3 != 0) {
      piVar9 = *(int **)(iVar3 + 0xa0);
    }
    iVar3 = ihvc_ub_main_00253DE8_0x28_c(piVar9);
    *(undefined1 *)(iVar3 + 4) = 0;
    if (*(char *)(iVar3 + 5) != '\0') {
      iVar8 = *(int *)(*(int *)(iVar3 + 0xc) + 0xb0);
      if (iVar8 != 0) {
        iVar8 = sub_main_0018B760(iVar8 + 0xa4,*(undefined1 *)(*(int *)(iVar3 + 0xc) + 4),1);
        *(bool *)(iVar3 + 5) = iVar8 == 0;
      }
    }
  }
  else {
    iVar3 = sub_main_0018BF44();
    if (iVar3 != 0) {
      piVar9 = *(int **)(iVar3 + 0xa0);
    }
    iVar3 = ihvc_ub_main_00253DE8_0x28_c(piVar9);
    *(undefined1 *)(iVar3 + 4) = 1;
    iVar8 = *(int *)(*(int *)(iVar3 + 0xc) + 0xb0);
    if (iVar8 != 0) {
      uVar1 = sub_main_0018B374(iVar8 + 0xa4,*(int *)(iVar3 + 0xc),1,0);
      *(undefined1 *)(iVar3 + 5) = uVar1;
    }
  }
  return iVar4 + -0x58;
}

