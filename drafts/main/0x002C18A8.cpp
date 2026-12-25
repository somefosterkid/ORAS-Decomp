//@flags: fpregO2
//! 0x002C18A8 sub_main_002C18A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002BC428(int, int, int, int, int, int);
extern "C" undefined8 sub_main_002BDCD8(int, int);
extern u8 data_002C1734[];
extern u8 data_002C1738[];
//! 0x002C18A8 sub_main_002C18A8
extern "C" void sub_main_002C18A8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int param_5,undefined4 param_6)
{
  if (*(char *)(data_002C1734 + param_1) != '\0') {
    int a_78 = param_5;
    param_5 = sub_main_002BDCD8(*(undefined4 *)(data_002C1738 + param_1),a_78);
  }
  if (param_5 != 0) {
    sub_main_002BC428(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}

