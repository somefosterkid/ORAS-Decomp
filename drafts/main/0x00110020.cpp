//! 0x00110020 sub_main_00110020
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011B278(...);
extern "C" void sub_main_0011B86C(void);
extern "C" int sub_main_0011B924(int);
extern u8 data_00616E14[];
extern u32 data_00616DE0[];
extern "C" undefined4 sub_main_00110020(undefined4 param_1,undefined4 param_2)
{
  sub_main_0011B924(param_2);
  if (*(code **)(data_00616E14 + 0x38) != (code *)0x0) {
    (**(code **)(data_00616E14 + 0x38))(*(undefined4 *)(data_00616E14 + 0x78));
  }
  sub_main_0011B86C();
  return sub_main_0011B278(0,0,*data_00616DE0) != 0 ? 1 : 0;
}

