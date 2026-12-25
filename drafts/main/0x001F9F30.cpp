//@flags: O2
//! 0x001F9F30 sub_main_001F9F30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
extern "C" uint sub_main_001F9D40(void);
extern uint data_001F9D7C;
extern undefined1 data_0062AB98[];
//! 0x001F9F30 sub_main_001F9F30
extern "C" uint sub_main_001F9F30(void)
{
  int k23 = 1;
  int k33 = k23;
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = (undefined4 *)(data_0062AB98 + 4);
  puVar2 = data_0062AB98;
  puVar4 = (undefined4 *)(data_0062AB98 + 4);
  *data_0062AB98 = 0;
  int k33_t24 = k33;
  *puVar4 = k33_t24;
  *(undefined4 *)(8 + puVar2) = 0;
  uVar3 = sub_main_001F9D40();
  if (uVar3 < 0) {
    uVar5 = uVar3 >> 0x1b;
    if ((uVar3 & 0x80000000) != 0) {
      uVar5 = uVar5 - 0x20;
    }
    uVar1 = uVar5;
    if (uVar5 != 0xfffffff9) {
      uVar1 = data_001F9D7C;
    }
    if (uVar5 != 0xfffffff9 && uVar3 != uVar1) {
      sub_main_00125140(uVar3,0x1f9b88);
    }
  }
  return uVar3;
}

