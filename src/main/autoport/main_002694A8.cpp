//! 0x00269694 sub_main_00269694
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00173254(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" int sub_main_002A239C(...);
extern "C" int sub_main_00269694(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_30 [36];
  
  sub_main_00173254(auStack_30);
  iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,auStack_30);
  if (iVar1 == 0) {
    sub_main_002A239C(param_2,auStack_30);
  }
  sub_main_0017328C(auStack_30);
  return iVar1;
}

