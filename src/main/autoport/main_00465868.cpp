//! 0x00465A6C sub_main_00465A6C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" undefined8 sub_main_0048B18C(...);
extern "C" void sub_main_00465A6C(u8 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  sub_main_003016E0(param_1 + 8,0x3e0);
  uVar1 = 0;
  do {
    uVar2 = uVar1 & 0xff;
    uVar3 = sub_main_0048B18C();
    uVar1 = uVar1 + 1;
    *(undefined8 *)(param_1 + uVar2 * 0x1f0 + 0x1f0) = uVar3;
  } while ((int)uVar1 < 2);
  return;
}

