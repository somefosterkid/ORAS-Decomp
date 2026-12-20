//! DllField:0x00039820 sub_DllField_00039820
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllField_00039820(u8 *param_1,int param_2)
{
  if (*(int *)(param_1 + 0x218) != param_2) {
    *(int *)(param_1 + 0x218) = param_2;
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x204) + 0x48))(*(int **)(param_1 + 0x204),param_2);
                    /* WARNING: Could not recover jumptable at 0x00039800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x208) + 0x48))(*(int **)(param_1 + 0x208),param_2);
    return;
  }
  return;
}

