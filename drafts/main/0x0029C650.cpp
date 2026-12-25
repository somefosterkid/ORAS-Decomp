//! 0x0029C650 sub_main_0029C650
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
extern "C" int sub_main_00163F24(...);
extern "C" int sub_main_0016ACB8(...);
extern "C" void sub_main_001735A0(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_0021936C(...);
extern undefined4 data_005DAC48;
extern u32 data_0062F7A8[];
extern int data_0029D0F4;
extern "C" undefined4 sub_main_0029C650(u8 *param_1,int param_2,u8 *param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_70 [64];
  undefined4 auStack_30 [3];
  
  iVar2 = sub_main_00163F24();
  sub_main_001736A0(auStack_30,iVar2 + 0x58);
  sub_main_00163BB8(auStack_70);
  sub_main_001735A0(auStack_70,*(undefined2 *)(param_1 + 0x20),1);
  iVar2 = sub_main_00163EE8(auStack_70,param_2);
  uVar1 = data_005DAC48;
  if (iVar2 == 0) {
    sub_main_00163CD0(auStack_70);
    auStack_30[0] = uVar1;
    sub_main_0017363C(auStack_30);
    return 0;
  }
  sub_main_00163ED0(auStack_70,6);
  (**(code **)(*(int *)*data_0062F7A8 + 8))
            ((int *)*data_0062F7A8,auStack_70,*(undefined4 *)(param_3 + 4));
  sub_main_0021936C(auStack_70,param_5);
  if (param_2 != 0) {
    sub_main_0016239C(param_2,param_4);
    sub_main_0016239C(param_2,param_6);
  }
  *(undefined4 *)(((u8 *)&data_0029D0F4) + 0x14) = data_0029D0F4;
  if ((*(char *)(param_1 + 0x34) != '\0') && (iVar2 = sub_main_0016ACB8(param_1,0x10), iVar2 != 0))
  {
    sub_main_0017363C(auStack_30);
  }
  uVar3 = sub_main_00161244(param_1,param_2,auStack_70);
  sub_main_00163CD0(auStack_70);
  auStack_30[0] = uVar1;
  sub_main_0017363C(auStack_30);
  return uVar3;
}

