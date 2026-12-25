//! 0x00297144 sub_main_00297144
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6B90[];
extern u8 data_005D9E10[];
extern u8 data_005DA56C[];
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_0018627C(...);
extern "C" int sub_main_0026CF40(...);
extern "C" void sub_main_00297144(int *param_1)
{
  int iVar1;
  
  iVar1 = ((int)data_005D9E10) + 0x4c;
  *param_1 = ((int)data_005D9E10);
  param_1[0x1a] = iVar1;
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))((int *)param_1[0x1d]);
  }
  sub_main_00160F18(param_1[0x53]);
  param_1[0x49] = ((int)data_005DA56C);
  sub_main_00160F18(param_1[0x50]);
  iVar1 = sub_main_0018627C(param_1 + 0x4e);
  iVar1 = sub_main_0018627C(iVar1 + -8);
  iVar1 = sub_main_0018627C(iVar1 + -8);
  iVar1 = sub_main_0026CF40(iVar1 + -0x98);
  iVar1 = sub_main_0018627C(iVar1 + -0x14);
  *(undefined4 *)(iVar1 + -0x7c) = ((int)data_005D6B90);
  *(undefined4 *)(iVar1 + -0x78) = 0;
  return;
}

