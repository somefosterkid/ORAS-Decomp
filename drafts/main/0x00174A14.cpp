//! 0x00174A14 sub_main_00174A14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016D26C(int, code * *);
extern "C" int sub_main_0016E1EC(int, code * *);
extern u32 data_006173BC[];
extern "C" void sub_main_00174A14(uint *param_1)
{
  code *pcVar1;
  code *pcStack_10;
  
  pcVar1 = (code *)*param_1;
  if (*data_006173BC == '\0') {
    if (pcVar1 != (code *)0x0) {
      pcStack_10 = (code *)0x0;
      sub_main_0016E1EC(0,&pcStack_10);
      (*pcStack_10)(((uint)pcVar1 & 3) << 0x10, 0x101,0,(uint)pcVar1 & 0xfffffffc);
      return;
    }
  }
  else if (pcVar1 != (code *)0x0) {
    pcStack_10 = pcVar1;
    sub_main_0016D26C(1,&pcStack_10);
  }
  return;
}

