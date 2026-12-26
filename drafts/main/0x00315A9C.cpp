//@flags: O2
//! 0x00315A9C sub_main_00315A9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00315A9C sub_main_00315A9C
extern "C" undefined1 * sub_main_00315A9C(undefined1 *param_1)
{
  int k27 = 8;
  *param_1 = 1;
  param_1[1] = 1;
  *(undefined4 *)(param_1 + 4) = 4;
  undefined1 * param_1_t72 = param_1;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1_t72 + 8) = k27;
  param_1[0x14] = 1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x1c] = 1;
  return param_1;
}

