//! 0x002997A8 sub_main_002997A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00161244(...);
extern "C" void sub_main_0016239C(...);
extern "C" undefined4 * sub_main_00163BB8(...);
extern "C" undefined4 * sub_main_00163CD0(...);
extern "C" int sub_main_00170D2C(...);
extern "C" int sub_main_001735B0(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_001797E4(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_00251604(...);
extern "C" void sub_main_00299BAC();
extern u32 data_0062F7A4[];
extern undefined4 data_005DAC48;
extern "C" undefined4 sub_main_002997A8(u8 *param_1,u8 *param_2,undefined4 param_3,u8 *param_4,undefined4 param_5, undefined4 param_6,u8 *param_7)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_98 [64];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [6];
  undefined4 uStack_38;
  u8 *iStack_34;
  u8 *iStack_30;
  u8 *iStack_28;
  
  iStack_34 = param_1;
  iStack_30 = param_2;
  iStack_28 = param_4;
  iVar2 = sub_main_0017F058();
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  } else {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_50,iVar3 + 0x58);
  sub_main_00163BB8(auStack_98);
  sub_main_001735B0(auStack_98,1,*(undefined2 *)(param_1 + 0x20));
  iVar3 = sub_main_00170D2C(param_2);
  uVar1 = data_005DAC48;
  if (iVar3 != 0) {
    uStack_54 = *(undefined4 *)(param_2 + 0x44);
    sub_main_001797E4(auStack_98,&uStack_54,4);
    uStack_58 = 4;
    sub_main_001797E4(auStack_98,&uStack_58,4);
    uStack_38 = *(undefined4 *)(param_4 + 0x14);
    sub_main_001797E4(auStack_98,&uStack_38,4);
    piVar6 = *(int **)(param_4 + 0x10);
    for (piVar5 = (int *)*piVar6; piVar5 != piVar6; piVar5 = (int *)*piVar5) {
      sub_main_00251604(auStack_98,piVar5 + 2);
    }
    (**(code **)(*(int *)*data_0062F7A4 + 8))
              ((int *)*data_0062F7A4,auStack_98,*(undefined4 *)(param_7 + 4));
    if (param_2 != 0) {
      sub_main_0016239C(param_2,param_3);
      sub_main_0016239C(param_2,param_5);
      sub_main_0016239C(param_2,param_6);
    }
    *(undefined4 *)(((u8 *)&data_005DAC48) + 0xc) = ((int)&sub_main_00299BAC);
    if ((*(char *)(param_1 + 0x34) != '\0') && ((*(uint *)(param_1 + 0x2c) & 0x10) != 0)) {
      sub_main_0017363C(auStack_50);
    }
    uVar4 = sub_main_00161244(param_1,param_2,auStack_98);
    sub_main_00163CD0(auStack_98);
    auStack_50[0] = uVar1;
    sub_main_0017363C(auStack_50);
    return uVar4;
  }
  sub_main_00163CD0(auStack_98);
  auStack_50[0] = uVar1;
  sub_main_0017363C(auStack_50);
  return 0;
}

