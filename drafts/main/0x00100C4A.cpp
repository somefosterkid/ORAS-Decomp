//! 0x00100C4A sub_main_00100C4A
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001005A8(void);
extern "C" void sub_main_0010133C(u8 *, int, int);
extern "C" undefined4 sub_main_00100C4A(u8 *param_1,undefined4 param_2,undefined4 *param_3)
{
  if (*(int *)(param_1 + 0x14) == 0) {
    sub_main_0010133C(param_1,*param_3,0xffffffff);
  }
  else {
    sub_main_001005A8();
  }
  return 1;
}

