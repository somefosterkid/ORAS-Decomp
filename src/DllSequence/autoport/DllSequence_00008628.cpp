//! DllSequence:0x00008628 sub_DllSequence_00008628
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllSequence_00008628(u8 *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(*(u8 **)(param_1 + 0xc) + 0x10);
  (**(code **)(*(u8 **)piVar1 + 0x34))(piVar1,param_1 + 0x2c);
  piVar1 = *(int **)(*(u8 **)(param_1 + 0xc) + 0x10);
                    /* WARNING: Could not recover jumptable at 0x00008660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(u8 **)piVar1 + 0x38))(piVar1,param_1 + 0x50);
  return;
}

