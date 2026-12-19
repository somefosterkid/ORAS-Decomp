//! DllField:0x000A0998 sub_DllField_000A0998
#include "types.h"
#include "proto/sub_DllField_00004DA0.h"
#include "proto/sub_DllField_00001EA8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000EB8(...);
extern "C" int sub_DllField_00004DA8(...);
extern "C" void sub_DllField_000A0998(u8 *param_1,int param_2)
{
  int *piVar1;
  u8 *iVar2;
  
  sub_DllField_00004DA0(param_1 + 0x214, param_2);
  sub_DllField_00001EA8(param_1 + 0x214,param_2);
  piVar1 = *(int **)(param_1 + 0x48);
  (**(code **)(*(u8 **)piVar1 + 0x40))(piVar1,param_2);
  (**(code **)(*(u8 **)piVar1 + 0x48))(piVar1,param_2);
  if (param_2 == 0) {
    iVar2 = *(u8 **)(param_1 + 0xb0);
    sub_DllField_00000EB8(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(param_1 + 0x48));
    *(undefined1 *)(iVar2 + 0xa90) = 1;
    sub_DllField_00000EB8(*(undefined4 *)(*(u8 **)(param_1 + 0xb0) + 0x34),param_1 + 0x214);
  }
  sub_DllField_00004DA8(param_1,param_2);
  return;
}

