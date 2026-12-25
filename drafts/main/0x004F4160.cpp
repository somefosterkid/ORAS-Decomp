//! 0x004F4160 sub_main_004F4160
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_004F4088;
extern int data_004F40A4;
extern "C" void sub_main_004F4160(void)
{
  uint uVar1;
  undefined8 in_d0;
  uint uStack_8;
  uint uStack_4;
  
  uStack_4 = (uint)((ulonglong)in_d0 >> 0x20);
  uStack_8 = (uint)in_d0;
  uVar1 = data_004F4088 + ((uStack_4 & 0x7fffffff) >> 0x14);
  if ((int)uVar1 < 0x14) {
    if ((-1 < (int)uVar1) && ((uStack_4 & data_004F40A4 >> (uVar1 & 0xff)) == 0 && uStack_8 == 0)) {
      return;
    }
  }
  else {
    if (0x33 < (int)uVar1) {
      return;
    }
    if ((uStack_8 & 0xffffffffU >> (uVar1 - 0x14 & 0xff)) == 0) {
      return;
    }
  }
  return;
}

