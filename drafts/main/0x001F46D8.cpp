//! 0x001F46D8 sub_main_001F46D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00132994(...);
extern "C" uint sub_main_00132990(...);
extern "C" void sub_main_001F48C8(...);
extern "C" uint sub_main_001F60E4(...);
extern "C" uint sub_main_001F46D8(undefined4 param_1)
{
  uint uVar1;
  undefined1 auStack_20 [12];
  int *apiStack_14 [2];
  
  sub_main_001F48C8(auStack_20,1);
  uVar1 = sub_main_001F60E4(apiStack_14,auStack_20,0, 0);
  if ((((uVar1 & 0x3fc00) == 0x4400) && (0xDC <= (uVar1 & 0x3ff))) && ((uVar1 & 0x3ff) <= 0xE5)) {
    uVar1 = 0xc8804482;
  }
  if ((-1 < (int)uVar1) && (uVar1 = sub_main_00132994(param_1,apiStack_14[0],0), (s32)(uVar1 & 0x80000000) < 0)) {
    (**(code **)(*apiStack_14[0] + 0x30))(apiStack_14[0]);
  }
  return uVar1;
}

