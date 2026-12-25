//! 0x0013140C sub_main_0013140C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_0061E3DC[];
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern "C" void sub_main_0013140C(uint param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)*data_0061E3DC;
  param_1 = param_1 & ~puVar1[2];
  if ((param_1 & 1) != 0) {
    *puVar1 = *puVar1 | 0x100000;
  }
  if ((param_1 & 2) != 0) {
    *puVar1 = *puVar1 | 0x10000;
  }
  if ((param_1 & 4) != 0) {
    *puVar1 = *puVar1 | 0x1800000;
  }
  if ((param_1 & 8) != 0) {
    *puVar1 = *puVar1 | 0x600000;
  }
  if ((param_1 & 0x10) != 0) {
    *puVar1 = *puVar1 | 0x10000;
  }
  if ((param_1 & 0x20) != 0) {
    *puVar1 = *puVar1 | 0x80000;
  }
  if ((param_1 & 0x40) != 0) {
    *puVar1 = *puVar1 | ((int)0x2004038);
    sub_main_003016E0(puVar1 + 0x43,0x84);
    sub_main_003016E0(puVar1 + 100,0x84);
  }
  if ((param_1 & 0x80) != 0) {
    *puVar1 = *puVar1 | 0x1c00;
  }
  if ((param_1 & 0x100) != 0) {
    *puVar1 = *puVar1 | 1;
  }
  if ((param_1 & 0x200) != 0) {
    *puVar1 = *puVar1 | 0x80c2;
  }
  if ((param_1 & 0x400) != 0) {
    *puVar1 = *puVar1 | 4;
  }
  if ((param_1 & 0x800) != 0) {
    *puVar1 = *puVar1 | 0x100;
  }
  if ((param_1 & 0x1000) != 0) {
    *puVar1 = *puVar1 | 0x200;
  }
  puVar1[1] = puVar1[1] | param_1;
  return;
}

