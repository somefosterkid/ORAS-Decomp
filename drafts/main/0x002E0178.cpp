//! 0x002E0178 sub_main_002E0178
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DB2A8[];
extern "C" void sub_main_0017444C(...);
extern "C" void sub_main_001744D4(...);
extern "C" void sub_main_002E0178(uint *param_1)
{
  undefined4 auStack_78 [17];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  auStack_78[0] = ((int)data_005DB2A8);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_20 = ~((uint)0x67452301);
  uStack_1c = ~((uint)0xEFCDAB89);
  uStack_28 = ((uint)0x67452301);
  uStack_24 = ((uint)0xEFCDAB89);
  uStack_18 = ((uint)0xC3D2E1F0);
  sub_main_001744D4(auStack_78);
  sub_main_0017444C(auStack_78);
  *param_1 = uStack_28 << 0x18 | (uStack_28 >> 8 & 0xff) << 0x10 | (uStack_28 >> 0x10 & 0xff) << 8 |
             uStack_28 >> 0x18;
  param_1[1] = uStack_24 << 0x18 | (uStack_24 >> 8 & 0xff) << 0x10 | (uStack_24 >> 0x10 & 0xff) << 8
               | uStack_24 >> 0x18;
  param_1[2] = uStack_20 << 0x18 | (uStack_20 >> 8 & 0xff) << 0x10 | (uStack_20 >> 0x10 & 0xff) << 8
               | uStack_20 >> 0x18;
  param_1[3] = uStack_1c << 0x18 | (uStack_1c >> 8 & 0xff) << 0x10 | (uStack_1c >> 0x10 & 0xff) << 8
               | uStack_1c >> 0x18;
  param_1[4] = uStack_18 << 0x18 | (uStack_18 >> 8 & 0xff) << 0x10 | (uStack_18 >> 0x10 & 0xff) << 8
               | uStack_18 >> 0x18;
  return;
}

