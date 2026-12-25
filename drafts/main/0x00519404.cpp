//! 0x00519404 sub_main_00519404
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00519404(s32 unused, u8 *param_1, int param_2, int param_3, uint *param_4)
{
  undefined4 uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 0x24) {
    if (param_3 == 0x1003) {
      if (param_4 != (uint *)0x0) {
        uVar2 = 0;
        if (*(int *)(*(int *)(param_1 + 0xc) + 0x1c4) != 0) {
          uVar2 = 0x10;
        }
        *param_4 = uVar2 | *(uint *)(*(int *)(param_1 + 0xc) + 0xc);
      }
      return 0;
    }
  }
  else if ((*(int **)(param_1 + 4) != (int *)0x0) &&
          (UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 4) + 0xc),
          UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00519224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  return 0x2723;
}

