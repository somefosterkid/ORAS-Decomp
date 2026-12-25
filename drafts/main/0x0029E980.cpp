//! 0x0029E980 sub_main_0029E980
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(...);
extern "C" undefined8 * sub_main_00173464(...);
extern "C" int sub_main_001797E4(...);
extern "C" int sub_main_0017F3C8(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_00219568(...);
extern "C" int sub_main_004AD130(...);
extern "C" undefined4 sub_main_0052B818(...);
extern undefined4 data_005D8BE0;
extern uint data_0029EAB4;
extern undefined4 data_005D705C;
extern int data_0029EABC;
extern "C" void sub_main_0029E980(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)
{
  undefined4 param_2_c = param_2;
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 auStack_34 [6];
  
  sub_main_0052B818(param_2_c,&uStack_50);
  uVar1 = data_0029EAB4;
  if ((uStack_50 & 0xffff) != 1) {
    uStack_38 = data_005D8BE0;
    puVar2 = (undefined8 *)sub_main_00173464(auStack_44,&uStack_38);
    uVar4 = *puVar2;
    uVar5 = *(undefined4 *)(puVar2 + 1);
    iVar3 = sub_main_004AD130(param_1[10] + 0x2c);
    uStack_50 = (uint)uVar4;
    uStack_4c = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_48 = uVar5;
    sub_main_00163EB4(iVar3 + 0x20,&uStack_50);
    return;
  }
  uStack_50 = data_0029EAB4;
  iVar3 = sub_main_0017F3C8(auStack_3c);
  *(undefined4 *)(iVar3 + -0x10) = 0;
  uVar5 = data_005D705C;
  *(undefined4 *)(iVar3 + -0x14) = uVar5;
  *(undefined4 *)(iVar3 + -0xc) = 0;
  *(undefined4 *)(iVar3 + -8) = 0;
  *(undefined4 *)(iVar3 + -4) = 0;
  sub_main_0052B818(param_2_c,&uStack_4c);
  sub_main_0052B818(param_2_c,&uStack_48);
  sub_main_0052B818(param_2_c,auStack_44);
  sub_main_0052B818(param_2_c,auStack_40);
  sub_main_00219568(param_2_c,auStack_3c);
  (**(code **)(*param_1 + 0x54))(param_1,&uStack_50);
  auStack_34[0] = data_0029EABC;
  sub_main_001797E4(param_3,auStack_34,4);
  uStack_50 = uVar1;
  sub_main_0018627C(auStack_3c);
  *param_4 = 1;
  return;
}

