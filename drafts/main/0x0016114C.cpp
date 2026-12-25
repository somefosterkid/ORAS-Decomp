//@flags: O2
//! 0x0016114C sub_main_0016114C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern "C" void sub_main_00171334(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 sub_main_0016114C(int *param_1,int param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_20 [4];
  
  iVar2 = sub_main_0017F058();
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  } else {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_20,iVar3 + 0x58);
  uVar1 = ((undefined4)data_005DAC48);
  if (param_2 != 0) {
    sub_main_00171334(param_1);
    (**(code **)(*param_1 + 0x14))(param_1);
    auStack_20[0] = uVar1;
    sub_main_0017363C(auStack_20);
    return 1;
  }
  auStack_20[0] = ((undefined4)data_005DAC48);
  sub_main_0017363C(auStack_20);
  return 0;
}

