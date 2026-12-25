//@flags: thumb
//! 0x001049D8 sub_main_001049D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002FFD20(int);
extern "C" int sub_main_00304738(...);
extern "C" int sub_main_00304750(int, int);
//! 0x001049D8 sub_main_001049D8
extern "C" void sub_main_001049D8(int param_1)
{
  int param_1_t28 = param_1;
  s8 param_1_c = param_1_t28;
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = sub_main_002FFD20(0x10);
    sub_main_00304750(uVar1,0);
    return;
  }
  if (param_1_c != 1) {
    sub_main_00304738(0);
    return;
  }
  sub_main_00304738(0,((int *)""),1);
  return;
}

