//@flags: fpreg
//! 0x00129F4C sub_main_00129F4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001428A8(...);
extern "C" undefined4 sub_main_00141274(...);
extern "C" void sub_main_0014128C(...);
extern "C" void sub_main_001424D0(...);
extern "C" void sub_main_00142500(...);
extern "C" void sub_main_0014254C(...);
extern "C" int sub_main_00142720(...);
extern "C" void sub_main_0014298C(...);
extern "C" int sub_main_0016B5D0(...);
extern "C" int sub_main_0016B620(...);
extern undefined4 data_0012A0F8;
extern undefined4 data_0012A0FC;
extern undefined4 data_0012A100;
extern int data_0012A108;
extern "C" void sub_main_00129F4C(u8 *param_1,u8 *param_2)
{
  u8 iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar4_c;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uStack_2c;
  int aiStack_28 [2];
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
LAB_00129df4:
    uVar2 = 0x400;
  }
  else if (iVar1 == 2) {
    uVar2 = 0x410;
  }
  else {
    uVar2 = data_0012A0F8;
    if (iVar1 != 1) goto LAB_00129df4;
  }
  sub_main_001424D0(uVar2);
  sub_main_0014254C(*(undefined4 *)(param_1 + 4));
  sub_main_00142720(*(uint *)(param_1 + 0x28),*(uint *)(param_1 + 0x24));
  sub_main_00141274();
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    uVar2 = 0x500;
  }
  else {
    uVar2 = data_0012A0FC;
    if ((iVar1 != 1) && (uVar2 = 0, iVar1 == 2)) {
      uVar2 = data_0012A100;
    }
  }
  sub_main_001428A8(0x600,&uStack_2c);
  sub_main_0014128C( 0x6788,aiStack_28);
  iVar8 = 4;
  iVar1 = *(int *)(param_2 + 0x14);
  if (aiStack_28[0] == 0x6789) {
    uVar9 = 8;
  }
  else {
    uVar9 = 0x20;
  }
  if (iVar1 != data_0012A108) {
    if (iVar1 < data_0012A108) {
      if (iVar1 == 0x8051) {
        iVar8 = 3;
        goto LAB_00129ec4;
      }
      if (iVar1 != 0x8056) goto LAB_00129ec4;
    }
    else if ((iVar1 - data_0012A108 == 1) || (iVar1 - data_0012A108 != 0xd0b)) goto LAB_00129ec4;
  }
  iVar8 = 2;
LAB_00129ec4:
  iVar1 = sub_main_0016B620(param_2);
  iVar3 = sub_main_0016B5D0(param_2);
  iVar7 = *(int *)(param_1 + 0xc);
  uVar4 = sub_main_0016B5D0(param_2);
  uVar4_c = uVar4;
  uVar5 = sub_main_0016B620(param_2);
  iVar6 = (**(code **)(**(int **)(param_2 + 0x1c) + 0x10))(*(int **)(param_2 + 0x1c));
  sub_main_00142500(*(int *)(iVar6 + 0x14) + iVar1 * iVar8 * (iVar3 - iVar7),uVar5,uVar4_c,
                    *(undefined4 *)(param_2 + 0x14),uStack_2c,*(undefined4 *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x1c),uVar2,
                    *(undefined1 *)(param_1 + 0x20),uVar9);
  sub_main_0014298C();
  return;
}

