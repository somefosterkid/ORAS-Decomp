//! 0x0047E2DC sub_main_0047E2DC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0047E2DC(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(u8 **)param_1 + 0x38))(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0047e130. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(u8 **)param_1 + 0x30))(param_1,param_7);
    return;
  }
  return;
}

