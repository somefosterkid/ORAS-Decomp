//! 0x001CF494 sub_main_001CF494
#include "types.h"
#include "main/Unk_sub_main_001CF494_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_001CF494(Unk_sub_main_001CF494_Arg0 *param_1, int param_2, undefined4 param_3)
{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    uVar1 = 0x2721;
  }
  else if (param_1->m_18 == 0) {
    uVar1 = 0x271f;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1->m_18 + 0x1c);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar1 = 0x271b;
    }
    else {
      if (param_2 == 0x10) {
        param_1->m_1C = param_3;
      }
      else {
        if (param_2 != 0x15) {
                    /* WARNING: Could not recover jumptable at 0x001cf4d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar1 = (*UNRECOVERED_JUMPTABLE)();
          return uVar1;
        }
        param_1->m_20 = param_3;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}

