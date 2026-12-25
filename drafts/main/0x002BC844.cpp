//@flags: O2
//! 0x002BC844 sub_main_002BC844
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005DAC44;
extern "C" undefined4 * sub_main_002BC844(s32 unused, undefined4 *param_1)
{
  *(int * *)param_1 = &data_005DAC44;
  param_1[10] = 0;
  if (param_1[0x15] != 0) {
    armintr_svc35();
    param_1[0x15] = 0;
  }
  return param_1;
}

