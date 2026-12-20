//! 0x004BCD08 sub_main_004BCD08
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004BCD08(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(u8 **)param_1 + 0x24))(param_1);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x004bcb38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(u8 **)param_1 + 0x28))(param_1,0);
    return;
  }
  return;
}

