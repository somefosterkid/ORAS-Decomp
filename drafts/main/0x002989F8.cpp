//! 0x002989F8 sub_main_002989F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163ED0(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" int sub_main_0017F3C8(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_00233D50(...);
extern "C" undefined4 sub_main_0027DD28(...);
extern "C" short sub_main_002AEDF0(...);
extern int data_005D8BE0;
extern undefined4 data_00298CD4;
extern undefined4 data_005D705C;
extern "C" void sub_main_002989F8(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4, u8 *param_5)
{
  int *param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 auStack_40 [3];
  undefined4 auStack_34 [2];
  int auStack_2c [2];
  
  sVar3 = sub_main_002AEDF0(param_2);
  uVar1 = data_00298CD4;
  iVar4 = *(int *)(*(int *)(param_5 + 0x70) + 0x28);
  uVar7 = *(undefined4 *)(iVar4 + 0xc);
  uVar6 = *(undefined4 *)(iVar4 + 0x10);
  if (sVar3 != 1) {
    auStack_34[0] = data_005D8BE0;
    puVar5 = (undefined4 *)sub_main_00173464(auStack_40,auStack_34);
    sub_main_00233D50(param_1_c,*puVar5,puVar5[1],puVar5[2]);
    return;
  }
  auStack_40[0] = data_00298CD4;
  iVar4 = sub_main_0017F3C8(auStack_2c);
  uVar2 = data_005D705C;
  *(undefined4 *)(iVar4 + -0x10) = 0;
  *(undefined4 *)(iVar4 + -0x14) = uVar2;
  *(undefined4 *)(iVar4 + -0xc) = 0;
  *(undefined4 *)(iVar4 + -8) = 0;
  *(undefined4 *)(iVar4 + -4) = 0;
  sub_main_0027DD28(param_2,auStack_40);
  (**(code **)(*param_1_c + 0x58))(param_1_c,uVar7,uVar6,auStack_40);
  sub_main_00163ED0(param_3, 0x8001);
  *param_4 = 1;
  auStack_40[0] = uVar1;
  sub_main_0018627C(auStack_2c);
  return;
}

