//! 0x002DC060 sub_main_002DC060
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002DC808(...);
//! 0x002DC060 sub_main_002DC060
extern "C" void sub_main_002DC060(u8 *param_1, undefined4 param_2)
{
  undefined4 param_2_c86;
  undefined4 uStack_30[11];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_24;
  undefined4 uStack_10;
  undefined4 uStack_1c;
  
  param_2_c86 = param_2;
  
  undefined4 a_15 = param_2_c86;
  
  sub_main_002DC808(a_15,param_1 + 0x18,&uStack_30[0]);
  *(undefined4 *)(param_1 + 0x24) = uStack_30[0];
  *(undefined4 *)(param_1 + 0x28) = uStack_2c;
  *(undefined4 *)(param_1 + 0x2c) = uStack_28;
  *(undefined4 *)(param_1 + 0x30) = uStack_24;
  undefined4 uStack_20_t78 = uStack_20;
  *(undefined4 *)(param_1 + 0x34) = uStack_20_t78;
  *(undefined4 *)(param_1 + 0x38) = uStack_1c;
  *(undefined4 *)(param_1 + 0x3c) = uStack_18;
  *(undefined4 *)(param_1 + 0x40) = uStack_14;
  *(undefined4 *)(param_1 + 0x44) = uStack_10;
  return;
}

