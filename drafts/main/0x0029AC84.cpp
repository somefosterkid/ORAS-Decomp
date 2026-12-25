//! 0x0029AC84 sub_main_0029AC84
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
extern undefined4 data_0029B0B4;
extern u8 data_00687F24[];
extern int data_0029ADF8;
extern int data_0029ADFC;
extern "C" undefined4 sub_main_0029AC84(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6,u8 *param_7,undefined4 param_8,undefined4 param_9)
{
  int param_2_c2 = param_2;
  int param_2_c = param_2_c2;
  undefined4 param_5_c = param_5;
  undefined4 param_6_c = param_6;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int auStack_80 [16];
  undefined4 auStack_40 [7];
  
  auStack_40[5] = param_3;
  auStack_40[6] = param_4;
  iVar3 = 0;
  iVar2 = sub_main_0017F058();
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  sub_main_001736A0(auStack_40,iVar3 + 0x58);
  sub_main_00163BB8(auStack_80);
  sub_main_001735A0(auStack_80,*(undefined2 *)(param_1 + 0x20),1);
  iVar3 = sub_main_00163EE8(auStack_80,param_2_c);
  uVar1 = data_0029B0B4;
  if (iVar3 == 0) {
    sub_main_00163CD0(auStack_80);
    auStack_40[0] = uVar1;
    sub_main_0017363C(auStack_40);
    return 0;
  }
  sub_main_00163ED0(auStack_80,0x1b);
  sub_main_0021936C(auStack_80,auStack_40[5]);
  sub_main_0021936C(auStack_80,auStack_40[6]);
  sub_main_001797E4(auStack_80,param_5_c,4);
  sub_main_0021936C(auStack_80,param_6_c);
  (**(code **)(*(int *)((u32)data_00687F24) + 8))
            ((int *)((u32)data_00687F24),auStack_80,*(undefined4 *)(param_7 + 4));
  if (param_2_c != 0) {
    sub_main_0016239C(param_2_c,param_8);
    sub_main_0016239C(param_2_c,param_9);
  }
  *(undefined4 *)(data_0029ADFC + 0x68) = data_0029ADF8;
  if ((*(char *)(param_1 + 0x34) != '\0') && (iVar3 = sub_main_0016ACB8(param_1,0x10), iVar3 != 0))
  {
    sub_main_0017363C(auStack_40);
  }
  uVar4 = sub_main_00161244(param_1,param_2_c,auStack_80);
  sub_main_00163CD0(auStack_80);
  auStack_40[0] = uVar1;
  sub_main_0017363C(auStack_40);
  return uVar4;
}

