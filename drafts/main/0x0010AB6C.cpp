//! 0x0010AB6C sub_main_0010AB6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006173F0[];
extern "C" void sub_main_0014643C(undefined4 *param_1);
extern "C" void sub_main_0010AB6C(void)
{
  int iVar1;
  code *in_lr;
  undefined4 auStack_10[2];
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = in_lr;
  sub_main_0014643C(auStack_10);
  iVar1 = ((int)data_006173F0);
  *(undefined4 *)(((int)data_006173F0) + 0x108) = auStack_10[0];
  *(undefined4 *)(iVar1 + 0x10c) = auStack_10[1];
  *(undefined4 *)(iVar1 + 0x68) = 0;
  *(undefined1 *)(iVar1 + 6) = 1;
                    /* WARNING: Could not recover jumptable at 0x0010aa48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

