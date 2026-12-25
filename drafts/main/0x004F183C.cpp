//! 0x004F183C sub_main_004F183C
// fuzzy twin of 0x004F1950 sub_main_004F1950 (tools/g6/fuzzytwin.py, similarity 0.933)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001F48E0(...);
extern "C" void sub_main_004F183C(int param_1)
{
  uint iVar1;
  code *in_lr;
  undefined4 uStack_18[2];
  undefined4 uStack_14;
  undefined1 auStack_10 [12];
  code *UNRECOVERED_JUMPTABLE;
  
  uStack_18[0] = 0;
  uStack_14 = 0;
  UNRECOVERED_JUMPTABLE = in_lr;
  iVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x10))((int *)(param_1 + -4));
  if ((iVar1 != 0) && (iVar1 = sub_main_001F48E0(auStack_10,&uStack_18[0]), iVar1 < 0)) {
    uStack_18[0] = 0;
    uStack_14 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x004f179c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uStack_18,uStack_14);
  return;
}