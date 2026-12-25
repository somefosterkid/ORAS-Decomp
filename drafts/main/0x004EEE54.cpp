//! 0x004EEE54 sub_main_004EEE54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6B90[];
extern u8 data_005D7790[];
extern "C" int sub_main_0018627C(...);
extern "C" int sub_main_00205E28(int);
extern "C" void sub_main_004EEE54(int *param_1)
{
  int iVar1;
  
  iVar1 = ((int)data_005D7790) + 0x50;
  param_1[-0x1a] = ((int)data_005D7790);
  *param_1 = iVar1;
  iVar1 = sub_main_0018627C(param_1 + 0x21);
  iVar1 = sub_main_00205E28(iVar1 + -0x6c);
  iVar1 = sub_main_0018627C(iVar1 + -0x10);
  *(undefined4 *)(iVar1 + -0x70) = ((int)data_005D6B90);
  *(undefined4 *)(iVar1 + -0x6c) = 0;
  return;
}

