//! 0x00289A5C sub_main_00289A5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00160984(...);
extern "C" undefined4 sub_main_00161244(...);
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
extern undefined4 data_005DAC48;
extern int data_002916D4;
extern u8 data_00687EC0[];
extern "C" void sub_main_00289A5C(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, ushort *param_5,undefined4 param_6)
{
  ushort *param_5_c = param_5;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_78 [64];
  undefined4 auStack_38 [3];
  uint auStack_2c [2];
  
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x40);
  }
  if (((iVar2 != 0 && iVar3 != 0) && (*(int **)(iVar3 + 0x2c) != (int *)0x0)) &&
     (iVar3 = (**(code **)(**(int **)(iVar3 + 0x2c) + 0x2c))(*(int **)(iVar3 + 0x2c)), iVar3 != 0)) {
    auStack_2c[0] = (uint)*param_5_c;
    iVar2 = *(int *)(param_1 + 0x40);
    iVar3 = sub_main_00163F24();
    sub_main_001736A0(auStack_38,iVar3 + 0x58);
    sub_main_00163BB8(auStack_78);
    sub_main_001735A0(auStack_78,*(undefined2 *)(iVar2 + 0x20),1);
    iVar3 = sub_main_00163EE8(auStack_78,param_2);
    uVar1 = data_005DAC48;
    if (iVar3 != 0) {
      sub_main_00163ED0(auStack_78,7);
      sub_main_001797E4(auStack_78,param_3,4);
      sub_main_00160984(auStack_78,param_4);
      sub_main_001797E4(auStack_78,auStack_2c,4);
      sub_main_001797E4(auStack_78,param_6,4);
      *(undefined4 *)(data_00687EC0 + 0x18) = data_002916D4;
      if ((*(char *)(iVar2 + 0x34) != '\0') && (iVar3 = sub_main_0016ACB8(iVar2,0x10), iVar3 != 0))
      {
        sub_main_0017363C(auStack_38);
      }
      sub_main_00161244(iVar2,param_2,auStack_78);
    }
    sub_main_00163CD0(auStack_78);
    auStack_38[0] = uVar1;
    sub_main_0017363C(auStack_38);
  }
  return;
}

