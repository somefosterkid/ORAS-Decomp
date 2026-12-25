//! 0x00259C08 sub_main_00259C08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00259C08 sub_main_00259C08
extern "C" void sub_main_00259C08(int *param_1)
{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x1b1) == '\0') {
    int k75 = 0x4000;
    (**(code **)(*param_1 + 0x34))(param_1,*(code **)(*param_1 + 0x34),k75,0);
    *(undefined1 *)((int)param_1 + 0x1b1) = 1;
    if (((int *)param_1[0x1e] != (int *)0x0) &&
       (iVar1 = (**(code **)(*(int *)param_1[0x1e] + 0x20))((int *)param_1[0x1e]), iVar1 != 0)) {
      (**(code **)(*(int *)param_1[0x1e] + 0x58))((int *)param_1[0x1e],0);
    }
    if ((int *)param_1[0x6d] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00259a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)param_1[0x6d] + 0x24))((int *)param_1[0x6d]);
      return;
    }
  }
  return;
}

