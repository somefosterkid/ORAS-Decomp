//! 0x001C9C90 sub_main_001C9C90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005F66A0[];
extern u8 data_006344B4[];
extern "C" void sub_main_001C9C90(int param_1)
{
  uint uVar1;
  
  uVar1 = 1;
  if (1 < *(uint *)(data_005F66A0 + 0xc)) {
    while (*(int *)(data_006344B4 + uVar1 * 0xc + 4) != param_1) {
      uVar1 = uVar1 + 1;
      if (*(uint *)(data_005F66A0 + 0xc) <= uVar1) {
        return;
      }
    }
    *(undefined1 *)(data_006344B4 + uVar1 * 0xc + 8) = 0;
  }
  return;
}

