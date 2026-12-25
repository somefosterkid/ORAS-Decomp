//! 0x00211344 sub_main_00211344
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_00182210(...);
extern "C" void sub_main_00211344(u8 *param_1,int *param_2)
{
  int iVar1;
  
  sub_main_0017E9BC(param_1 + 4);
  iVar1 = sub_main_00182210(param_1,param_2);
  *(undefined1 *)(**(int **)(param_1 + 0x34) + iVar1) = 0;
  iVar1 = sub_main_00182210(param_1,param_2);
  *(undefined4 *)(*(int *)(param_1 + 0x38) + iVar1 * 4) = 0;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  sub_main_0017EA10(param_1 + 4);
  return;
}

