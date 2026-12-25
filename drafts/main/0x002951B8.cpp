//! 0x002951B8 sub_main_002951B8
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
extern "C" void sub_main_0021936C(...);
extern u32 * data_0029514C;
extern undefined4 data_00295148;
extern int data_00295150;
extern int data_00295154;
extern "C" undefined4 sub_main_002951B8(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6,undefined4 param_7,undefined4 param_8,u8 *param_9)
{
  u8 *param_2_c = param_2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_88 [64];
  undefined4 auStack_48 [3];
  undefined4 auStack_3c [6];
  
  auStack_3c[4] = param_3;
  auStack_3c[5] = param_4;
  iVar2 = sub_main_0017F058();
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  sub_main_001736A0(auStack_48,iVar3 + 0x58);
  sub_main_00163BB8(auStack_88);
  sub_main_001735B0(auStack_88,1,*(undefined2 *)(param_1 + 0x20));
  iVar3 = sub_main_00170D2C(param_2_c);
  uVar1 = ((undefined4)0xE5301008);
  if (iVar3 == 0) {
    sub_main_00163CD0(auStack_88);
    auStack_48[0] = uVar1;
    sub_main_0017363C(auStack_48);
    return 0;
  }
  auStack_3c[0] = *(undefined4 *)(param_2_c + 0x44);
  sub_main_001797E4(auStack_88,auStack_3c,4);
  auStack_3c[0] = 2;
  sub_main_001797E4(auStack_88,auStack_3c,4);
  sub_main_0021936C(auStack_88,auStack_3c[5]);
  (**(code **)(*(int *)*((u32 *)0xE3510000U) + 8))
            ((int *)*((u32 *)0xE3510000U),auStack_88,*(undefined4 *)(param_9 + 4));
  if (param_2_c != 0) {
    sub_main_0016239C(param_2_c,auStack_3c[4]);
    sub_main_0016239C(param_2_c,param_5);
    sub_main_0016239C(param_2_c,param_6);
    sub_main_0016239C(param_2_c,param_7);
    sub_main_0016239C(param_2_c,param_8);
  }
  *(undefined4 *)(((int)0xE12FFF31) + 4) = ((int)0xA000001);
  if ((*(char *)(param_1 + 0x34) != '\0') && ((*(uint *)(param_1 + 0x2c) & 0x10) != 0)) {
    sub_main_0017363C(auStack_48);
  }
  uVar4 = sub_main_00161244(param_1,param_2_c,auStack_88);
  sub_main_00163CD0(auStack_88);
  auStack_48[0] = uVar1;
  sub_main_0017363C(auStack_48);
  return uVar4;
}

