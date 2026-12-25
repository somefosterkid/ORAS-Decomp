//! 0x00100B8C sub_main_00100B8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FFCEA(...);
extern int data_00100BC4;
extern int data_00100BC8;
extern "C" void sub_main_00100B8C(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  code *in_lr;
  undefined4 *apuStack_48 [6];
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  apuStack_48[0] = &uStack_8;
  uStack_20 = 0xffffffff;
  uStack_18 = 0;
  iStack_30 = data_00100BC4 + 0x100baa;
  iStack_2c = data_00100BC8 + 0x100bb0;
  uStack_24 = param_1;
  uStack_1c = param_1;
  UNRECOVERED_JUMPTABLE = in_lr;
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  sub_main_002FFCEA(&uStack_24,param_2,apuStack_48);
                    /* WARNING: Could not recover jumptable at 0x00100bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

