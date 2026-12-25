//! 0x0053BA64 sub_main_0053BA64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6B90[];
extern u8 data_005D9410[];
extern u8 data_005DA19C[];
extern u8 data_005DA3EC[];
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_0018627C(int);
extern "C" int sub_main_0026CF40(int);
extern "C" int sub_main_002AD0D4(int *);
extern "C" void sub_main_0053BA64(int *param_1)
{
  int *param_1_c2 = param_1;
  int *param_1_c = param_1_c2;
  int iVar1;
  
  iVar1 = ((int)data_005DA19C) + 0x4c;
  *param_1_c = ((int)data_005DA19C);
  param_1_c[0x1a] = iVar1;
  if ((int *)param_1_c[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1_c[0x1d] + 4))((int *)param_1_c[0x1d]);
  }
  param_1_c[0x44] = ((int)data_005DA3EC);
  param_1_c[0x48] = ((int)data_005D9410);
  sub_main_00160F18(param_1_c[0x4f]);
  iVar1 = sub_main_002AD0D4(param_1_c + 0x4b);
  iVar1 = sub_main_0018627C(iVar1 + -8);
  iVar1 = sub_main_0026CF40(iVar1 + -0x8c);
  *(undefined4 *)(iVar1 + -0x98) = ((int)data_005D6B90);
  *(undefined4 *)(iVar1 + -0x94) = 0;
  return;
}

