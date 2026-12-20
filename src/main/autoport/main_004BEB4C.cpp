//! 0x004BED50 sub_main_004BED50
#include "types.h"
#include "proto/sub_main_004C0070.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_004BED50(int *param_1,undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x87];
  if (((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*(u8 **)piVar1 + 8))(piVar1,param_2), iVar2 == 0))
     && (iVar2 = sub_main_004C0070(param_1 + 3,param_2), iVar2 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x004beba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(u8 **)param_1 + 0x10))(param_1,param_2);
    return;
  }
  return;
}

