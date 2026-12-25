//! 0x001CEAC0 sub_main_001CEAC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001CEAC0(int *param_1)
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  while( true ) {
    if (param_1 == (int *)0x0) {
      return;
    }
    iVar1 = *param_1;
    UNRECOVERED_JUMPTABLE = (code *)0x0;
    if (iVar1 != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0xc);
    }
    if (iVar1 != 0 && UNRECOVERED_JUMPTABLE != (code *)0x0) break;
    param_1 = (int *)param_1[1];
    if (param_1 == (int *)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x001ceae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

