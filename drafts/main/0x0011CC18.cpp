//! 0x0011CC18 sub_main_0011CC18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001347B4(...);
extern "C" int sub_main_00137B2C(void);
extern int data_00671DFC;
extern int data_00671E00;
extern "C" void sub_main_0011CC18(undefined4 param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  sub_main_001347B4(&data_00671DFC);
  data_00671DFC = param_2_c;
  data_00671E00 = param_1;
                    /* WARNING: Read-only address (ram,0x00671dfc) is written */
                    /* WARNING: Read-only address (ram,0x00671e00) is written */
  sub_main_00137B2C();
  return;
}

