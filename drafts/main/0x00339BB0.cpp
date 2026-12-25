//! 0x00339BB0 sub_main_00339BB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00141FC8(uint param_1, s32);
extern "C" void sub_main_0016D26C(int param_1, undefined4 *);
extern "C" int sub_main_0050B2A8(...);
extern "C" void sub_main_0050B498(int param_1);
extern "C" undefined4 * sub_main_00339BB0(undefined4 *param_1)
{
  int iVar1;
  
  if (*(char *)(param_1 + 0x3b) != '\0') {
    iVar1 = 0;
    do {
      sub_main_0050B498(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
    sub_main_0016D26C(1,param_1 + 1);
    { undefined1 *at_0 = (undefined1 *)(param_1 + 0x3b); *at_0 = 0; }
    sub_main_00141FC8(0, 0);
    sub_main_0050B2A8(*param_1);
  }
  return param_1;
}

