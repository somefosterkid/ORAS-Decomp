//! 0x00267014 sub_main_00267014
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_00266EB0(...);
extern int data_00669490;
extern int data_00607D30[];
extern int data_005DAC48;
extern "C" void sub_main_00267014(undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 auStack_28 [4];
  undefined1 auStack_18 [12];
  
  sub_main_001736A0(auStack_28,data_00669490);
  piVar1 = data_00607D30;
  while (piVar2 = (int *)**(int **)(*piVar1 + 0x10), piVar2 != *(int **)(*piVar1 + 0x10)) {
    (**(code **)(*(int *)piVar2[2] + 0xc))(auStack_18);
    sub_main_00266EB0(param_1,auStack_18);
    sub_main_0018627C(auStack_18);
  }
  auStack_28[0] = data_005DAC48;
  sub_main_0017363C(auStack_28);
  return;
}

