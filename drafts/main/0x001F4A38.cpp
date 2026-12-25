//! 0x001F4A38 sub_main_001F4A38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001F48C8(...);
extern "C" uint sub_main_001F712C(...);
extern int data_00617130;
extern uint data_001F48E8;
extern "C" uint sub_main_001F4A38(s32 unused, undefined4 param_1, undefined4 param_2)
{
  undefined4 param_1_c = param_1;
  uint uVar1;
  undefined1 auStack_24 [12];
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  
  sub_main_001F48C8(auStack_24,1);
  uStack_18 = *(undefined4 *)(data_00617130 + 0x10);
  uVar1 = sub_main_001F712C(&uStack_18,auStack_14,param_1_c,param_2,auStack_10,6,2,auStack_24,0xc);
  if ((((uVar1 & 0x3fc00) == 0x4400) && (0xDC <= (uVar1 & 0x3ff))) && ((uVar1 & 0x3ff) <= 0xE5)) {
    uVar1 = data_001F48E8;
  }
  if (-1 < (int)uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}

