//! 0x0011006C sub_main_0011006C
#include "types.h"
#include "glob/Unk_data_00616DD8.h"
extern "C" Unk_data_00616DD8 data_00616DD8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A698(void);
extern "C" void sub_main_0011006C(void)
{
  if (data_00616DD8.unk_0[1] != 0) {
    data_00616DD8.unk_0[1] = 0;
    sub_main_0011A698();
    return;
  }
  return;
}

