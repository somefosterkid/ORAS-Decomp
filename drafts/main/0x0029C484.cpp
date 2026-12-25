//! 0x0029C484 sub_main_0029C484
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00160984(...);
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
extern "C" int sub_main_001797E4(...);
extern "C" void sub_main_0021936C(...);
extern "C" undefined4 sub_main_00250A3C(...);
extern undefined4 data_005DAC48;
extern int data_0029CB58;
extern "C" undefined4 sub_main_0029C484(u8 *param_1,int param_2,u8 *param_3,undefined4 param_4,undefined4 param_5)
{
  undefined4 param_4_c = param_4;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_78 [64];
  undefined4 auStack_38 [3];
  int aiStack_2c [2];
  
  iVar2 = sub_main_00163F24();
  sub_main_001736A0(auStack_38,iVar2 + 0x58);
  sub_main_00163BB8(auStack_78);
  sub_main_001735A0(auStack_78,*(undefined2 *)(param_1 + 0x20),1);
  iVar2 = sub_main_00163EE8(auStack_78,param_2);
  uVar1 = data_005DAC48;
  if (iVar2 != 0) {
    sub_main_00163ED0(auStack_78,4);
    aiStack_2c[0] = *(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 3;
    sub_main_001797E4(auStack_78,aiStack_2c,4);
    iVar4 = *(int *)(param_3 + 8);
    for (iVar2 = *(int *)(param_3 + 4); iVar2 != iVar4; iVar2 = iVar2 + 8) {
      sub_main_0021936C(auStack_78,iVar2);
    }
    sub_main_0021936C(auStack_78,param_3 + 0x10);
    sub_main_0021936C(auStack_78,param_3 + 0x18);
    sub_main_0021936C(auStack_78,param_3 + 0x20);
    sub_main_0021936C(auStack_78,param_3 + 0x28);
    sub_main_00160984(auStack_78,param_3 + 0x30);
    sub_main_00160984(auStack_78,param_3 + 0x31);
    sub_main_00160984(auStack_78,param_3 + 0x32);
    sub_main_001797E4(auStack_78,param_3 + 0x34,4);
    sub_main_00250A3C(auStack_78,param_4_c);
    if (param_2 != 0) {
      sub_main_0016239C(param_2,param_5);
    }
    *(undefined4 *)(((u8 *)&data_005DAC48) + 0xc) = data_0029CB58;
    if ((*(char *)(param_1 + 0x34) != '\0') && (iVar2 = sub_main_0016ACB8(param_1,0x10), iVar2 != 0)
       ) {
      sub_main_0017363C(auStack_38);
    }
    uVar3 = sub_main_00161244(param_1,param_2,auStack_78);
    sub_main_00163CD0(auStack_78);
    auStack_38[0] = uVar1;
    sub_main_0017363C(auStack_38);
    return uVar3;
  }
  sub_main_00163CD0(auStack_78);
  auStack_38[0] = uVar1;
  sub_main_0017363C(auStack_38);
  return 0;
}

