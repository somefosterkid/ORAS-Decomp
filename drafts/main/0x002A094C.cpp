//! 0x002A094C sub_main_002A094C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6184[];
extern u8 data_005D645C[];
extern u8 data_005D6B90[];
extern u8 data_005DA720[];
extern u8 data_006124E0[];
extern u8 data_0066ABD8[];
extern u8 data_0066C87C[];
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_00238DCC(...);
extern "C" void sub_main_00240F84(...);
extern "C" ushort sub_main_0024127C(...);
extern "C" undefined4 sub_main_002712D4(...);
extern "C" undefined4 sub_main_002B19E0(...);
extern "C" void sub_main_00553E68(...);
static void sub_main_002A094C_body(undefined4 *param_1, s32 k0) {
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [8];
  
  *param_1 = ((int)data_005DA720);
  iVar2 = sub_main_0017F058();
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  sub_main_0017E9BC();
  sub_main_0024127C(*(undefined4 *)(param_1[5] + 0x44));
  sub_main_0017EA10(iVar3 + 0x58);
  sub_main_00240F84(&uStack_28,param_1[5],0xffffffff);
  sub_main_002B19E0(param_1[3],((int)0xEA60),k0);
  sub_main_002712D4(*(undefined4 *)(param_1[5] + 0x44),param_1[4]);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))((int *)param_1[3]);
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))((int *)param_1[5]);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))((int *)param_1[6]);
  }
  uVar1 = ((undefined4)data_0066ABD8);
  sub_main_0017E9BC();
  iVar2 = ((int)data_006124E0);
  *(int *)(((int)data_006124E0) + 0x98) = *(int *)(((int)data_006124E0) + 0x98) + -1;
  sub_main_0017EA10(uVar1);
  uVar1 = ((undefined4)data_0066C87C);
  sub_main_0017E9BC();
  iVar2 = *(int *)(iVar2 + 0x164);
  if (iVar2 != 0) {
    iStack_24 = *(int *)(iVar2 + 0x1d0);
    uStack_28 = *(undefined4 *)(iStack_24 + 8);
    sub_main_00553E68(auStack_20,iVar2 + 0x1c0,&uStack_28,&iStack_24);
  }
  sub_main_0017EA10(uVar1);
  param_1[0x13] = ((int)data_005D645C);
  param_1[0x14] = ((int)data_005D6184);
  iVar2 = sub_main_00238DCC(param_1 + 7);
  *(undefined4 *)(iVar2 + -0x1c) = ((int)data_005D6B90);
  *(undefined4 *)(iVar2 + -0x18) = 0;
  return;
}

extern "C" void sub_main_002A094C(undefined4 *param_1) {
    sub_main_002A094C_body(param_1, 1);
}

