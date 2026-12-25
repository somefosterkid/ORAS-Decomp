//@flags: O2
//! 0x0029AEA0 sub_main_0029AEA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00161244(...);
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
extern undefined4 data_005DAC48;
extern undefined4 data_0062F7A4[];
extern int data_0029B1C8;
template <class P, class A0, class A1> static inline int ihvc_8(P p, A0 a0, A1 a1) { return (**(code **)(*p + 8))(p, a0, a1); }
extern "C" undefined4 sub_main_0029AEA0(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,u8 *param_7,u8 *param_8)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_80 [64];
  undefined4 auStack_40 [3];
  u8 *iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iStack_34 = param_1_c;
  uStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  iVar3 = sub_main_0017F058();
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  sub_main_001736A0(auStack_40,iVar4 + 0x58);
  sub_main_00163BB8(auStack_80);
  sub_main_001735A0(auStack_80,*(undefined2 *)(param_1_c + 0x20),1);
  iVar4 = sub_main_00163EE8(auStack_80,uStack_30);
  uVar1 = data_005DAC48;
  if (iVar4 == 0) {
    sub_main_00163CD0(auStack_80);
    auStack_40[0] = uVar1;
    sub_main_0017363C(auStack_40);
    return 0;
  }
  sub_main_00163ED0(auStack_80,0x15);
  sub_main_0021936C(auStack_80,param_3);
  sub_main_0021936C(auStack_80,uStack_28);
  sub_main_001797E4(auStack_80,param_5,4);
  sub_main_0021936C(auStack_80,param_6);
  puVar2 = data_0062F7A4;
  (**(code **)(*(int *)*data_0062F7A4 + 8))
            ((int *)*data_0062F7A4,auStack_80,*(undefined4 *)(param_7 + 4));
  ihvc_8((int *)*puVar2, auStack_80, *(undefined4 *)(param_8 + 4));
  *(undefined4 *)(((u8 *)&data_0029B1C8) + 0x50) = data_0029B1C8;
  if ((*(char *)(param_1_c + 0x34) != '\0') && (iVar4 = sub_main_0016ACB8(param_1_c,0x10), iVar4 != 0))
  {
    sub_main_0017363C(auStack_40);
  }
  uVar5 = sub_main_00161244(param_1_c,uStack_30,auStack_80);
  sub_main_00163CD0(auStack_80);
  auStack_40[0] = uVar1;
  sub_main_0017363C(auStack_40);
  return uVar5;
}

