//! 0x001028B4 sub_main_001028B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FFCEA(...);
extern int data_00100C8B;
extern int data_00100CAB;
extern "C" void sub_main_001028B4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *apuStack_48 [6];
  int *puStack_30;
  int *puStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  apuStack_48[0] = &uStack_8;
  uStack_20 = 0xffffffff;
  uStack_18 = 0;
  puStack_30 = &data_00100C8B;
  puStack_2c = &data_00100CAB;
  uStack_24 = param_1;
  uStack_1c = param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  sub_main_002FFCEA(&uStack_24,param_2,apuStack_48);
                    /* WARNING: Could not recover jumptable at 0x001028e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

