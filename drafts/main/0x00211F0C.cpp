//! 0x00211F0C sub_main_00211F0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017328C(...);
extern int data_005D6B90;
extern int data_005D5640;
extern "C" void sub_main_00211F0C(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = ((int)&data_005D5640);
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))((int *)param_1[0x10]);
  }
  iVar1 = sub_main_0017328C(param_1 + 0x1c);
  iVar1 = sub_main_0017328C(iVar1 + -0x2c);
  *(undefined4 *)(iVar1 + -0x44) = ((int)&data_005D6B90);
  { undefined4 *at_1 = (undefined4 *)(iVar1 + -0x40); *at_1 = 0; }
  return;
}

