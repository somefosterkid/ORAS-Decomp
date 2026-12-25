//! 0x0042455C sub_main_0042455C
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0029C3AC(...);
extern "C" undefined4 sub_main_004240F4(...);
extern "C" void sub_main_0042455C(s32 unused1, s32 unused, Unk_main_vtable_005D7668 *param_1, undefined4 param_2, undefined1 param_3)
{
  undefined4 auStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38[11];
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  
  uStack_34 = 0;
  auStack_48[0] = ((int)0xE1A09001);
  uStack_38[0] = ((undefined4)0xE59F2078);
  uStack_30 = (undefined2)((undefined2)0xE1CD65D0);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_1c = 0;
  uStack_20 = ((undefined4)0xE59F2078);
  uStack_18 = uStack_30;
  sub_main_0029C3AC((byte *)&uStack_38[0],(byte *)&uStack_20);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = param_3;
  sub_main_004240F4(param_1,param_2,auStack_48);
  return;
}

