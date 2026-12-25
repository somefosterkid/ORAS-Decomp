//@flags: O2
//! 0x0029AB14 sub_main_0029AB14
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
extern "C" void sub_main_00163ED0(...);
extern "C" int sub_main_00163EE8(...);
extern "C" int sub_main_0016ACB8(...);
extern "C" void sub_main_001735A0(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_001797E4(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0021936C(...);
extern "C" void sub_main_0029B014();
extern u32 data_0062F7A4[];
extern undefined4 data_005DAC48;
extern "C" undefined4 sub_main_0029AB14(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6,u8 *param_7,undefined4 param_8)
{
  undefined4 param_8_c = param_8;
  undefined4 uVar1;
  int iVar2;
  int iVar2_c;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_80 [64];
  undefined4 auStack_40 [3];
  u8 *iStack_34;
  int iStack_30;
  
  iStack_34 = param_1;
  iStack_30 = param_2;
  iVar2 = sub_main_0017F058();
  iVar2_c = iVar2;
  iVar3 = 0;
  if (iVar2_c != 0) {
    iVar3 = *(int *)(iVar2_c + 0xc);
  }
  sub_main_001736A0(auStack_40,iVar3 + 0x58);
  sub_main_00163BB8(auStack_80);
  sub_main_001735A0(auStack_80,*(undefined2 *)(param_1 + 0x20),1);
  iVar3 = sub_main_00163EE8(auStack_80,param_2);
  uVar1 = data_005DAC48;
  if (iVar3 == 0) {
    sub_main_00163CD0(auStack_80);
    auStack_40[0] = uVar1;
    sub_main_0017363C(auStack_40);
    return 0;
  }
  sub_main_00163ED0(auStack_80,0x1a);
  sub_main_0021936C(auStack_80,param_3);
  sub_main_0021936C(auStack_80,param_4);
  sub_main_001797E4(auStack_80,param_5,4);
  sub_main_0021936C(auStack_80,param_6);
  (**(code **)(*(int *)*data_0062F7A4 + 8))
            ((int *)*data_0062F7A4,auStack_80,*(undefined4 *)(param_7 + 4));
  if (param_2 != 0) {
    sub_main_0016239C(param_2,param_8_c);
  }
  *(undefined4 *)(((u8 *)&data_005DAC48) + 100) = ((int)&sub_main_0029B014);
  if ((*(char *)(param_1 + 0x34) != '\0') && (iVar3 = sub_main_0016ACB8(param_1,0x10), iVar3 != 0))
  {
    sub_main_0017363C(auStack_40);
  }
  uVar4 = sub_main_00161244(param_1,param_2,auStack_80);
  sub_main_00163CD0(auStack_80);
  auStack_40[0] = uVar1;
  sub_main_0017363C(auStack_40);
  return uVar4;
}

