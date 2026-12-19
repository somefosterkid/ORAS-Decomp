//! 0x004F08F8 sub_main_004F08F8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004F08F8 sub_main_004F08F8
extern "C" void sub_main_004F08F8(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 param_3_c32;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  param_3_c32 = param_3;
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004f0710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(u8 **)piVar1 + 0xc))(piVar1,param_3_c32,0);
    return;
  }
  return;
}

