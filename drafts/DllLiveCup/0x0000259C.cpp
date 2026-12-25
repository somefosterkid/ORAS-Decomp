//! DllLiveCup:0x0000259C sub_DllLiveCup_0000259C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000003C8(...);
extern "C" undefined4 sub_DllLiveCup_0000259C(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x84) != 0) {
    if ((*(char *)(param_1 + 0x88) == '\x01') &&
       (iVar1 = sub_DllLiveCup_000003C8(param_2,0x20,0), iVar1 != 0)) {
      (**(code **)(**(int **)(param_1 + 0x84) + 8))(*(int **)(param_1 + 0x84));
      return 0;
    }
    iVar1 = sub_DllLiveCup_000003C8(param_2,0x10,0);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 0x84) + 0xc))(*(int **)(param_1 + 0x84));
      return 0;
    }
  }
  return 1;
}

