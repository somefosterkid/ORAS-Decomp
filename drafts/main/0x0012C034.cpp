//@flags: fpregO2
//! 0x0012C034 sub_main_0012C034
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DE83C[];
extern "C" undefined4 * sub_main_001235A8(...);
extern "C" undefined4 * sub_main_0012C034(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = ((int)data_005DE83C);
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)sub_main_001235A8(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
  }
  ((undefined4 * *)param_1)[2] = puVar1;
  return param_1;
}

