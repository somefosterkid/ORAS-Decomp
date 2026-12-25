//! 0x00200BDC sub_main_00200BDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124A10(...);
extern "C" void sub_main_00125140(...);
//! 0x00200BDC sub_main_00200BDC
extern "C" void sub_main_00200BDC(undefined4 *param_1)
{
  u32 iVar1;
  undefined4 uStack_28[8];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = sub_main_00124A10(&uStack_28,0x1c,0xa0000);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x200a14);
  }
  *param_1 = uStack_28[0];
  undefined4 uStack_24_t55 = uStack_24;
  param_1[1] = uStack_24_t55;
  param_1[2] = uStack_20;
  param_1[3] = uStack_1c;
  param_1[4] = uStack_18;
  undefined4 uStack_14;
  param_1[5] = uStack_14;
  return;
}

