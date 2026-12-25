//! 0x0028FD30 sub_main_0028FD30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D672C[];
extern u8 data_005D6B90[];
extern u8 data_005D953C[];
extern "C" int sub_main_0018627C(int);
extern "C" int sub_main_00229978(undefined4 *);
extern "C" void sub_main_0028FD30(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = ((int)data_005D953C);
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))((int *)param_1[0x10]);
    param_1[0x10] = 0;
  }
  iVar1 = sub_main_00229978(param_1 + 0x11);
  *(undefined4 *)(iVar1 + -0x44) = ((int)data_005D672C);
  if (*(int *)(iVar1 + -0x28) != 0) {
    *(undefined4 *)(iVar1 + -0x28) = 0;
  }
  iVar1 = sub_main_0018627C(iVar1 + -0x38);
  *(undefined4 *)(iVar1 + -0xc) = ((int)data_005D6B90);
  *(undefined4 *)(iVar1 + -8) = 0;
  return;
}

