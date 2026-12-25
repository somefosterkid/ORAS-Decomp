//! 0x0016516C sub_main_0016516C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017444C(...);
extern "C" void sub_main_001744D4(...);
extern uint data_005DB33C;
extern "C" void sub_main_0016516C(uint *param_1)
{
  undefined4 auStack_90[26];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  auStack_90[0] = ((int)0xC8A073F8);
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_40 = ((uint)0xE1A02001);
  uStack_3c = ((uint)0xE59F1034);
  uStack_38 = ((uint)0xE92D4008);
  uStack_34 = ((uint)0xE5D13000);
  uStack_30 = data_005DB33C;
  uStack_2c = ((uint)0x59F0028);
  uStack_28 = ((uint)0xA000007);
  uStack_24 = ((uint)0xE5911004);
  sub_main_001744D4(auStack_90);
  sub_main_0017444C(auStack_90);
  *param_1 = uStack_40 << 0x18 | (uStack_40 >> 8 & 0xff) << 0x10 | (uStack_40 >> 0x10 & 0xff) << 8 |
             uStack_40 >> 0x18;
  param_1[1] = uStack_3c << 0x18 | (uStack_3c >> 8 & 0xff) << 0x10 | (uStack_3c >> 0x10 & 0xff) << 8
               | uStack_3c >> 0x18;
  param_1[2] = uStack_38 << 0x18 | (uStack_38 >> 8 & 0xff) << 0x10 | (uStack_38 >> 0x10 & 0xff) << 8
               | uStack_38 >> 0x18;
  param_1[3] = uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 | (uStack_34 >> 0x10 & 0xff) << 8
               | uStack_34 >> 0x18;
  param_1[4] = uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 | (uStack_30 >> 0x10 & 0xff) << 8
               | uStack_30 >> 0x18;
  param_1[5] = uStack_2c << 0x18 | (uStack_2c >> 8 & 0xff) << 0x10 | (uStack_2c >> 0x10 & 0xff) << 8
               | uStack_2c >> 0x18;
  param_1[6] = uStack_28 << 0x18 | (uStack_28 >> 8 & 0xff) << 0x10 | (uStack_28 >> 0x10 & 0xff) << 8
               | uStack_28 >> 0x18;
  param_1[7] = uStack_24 << 0x18 | (uStack_24 >> 8 & 0xff) << 0x10 | (uStack_24 >> 0x10 & 0xff) << 8
               | uStack_24 >> 0x18;
  return;
}

