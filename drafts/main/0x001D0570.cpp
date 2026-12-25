//! 0x001D0570 sub_main_001D0570
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D1E0C(...);
extern "C" undefined4 sub_main_001D0570(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x2711;
  if (param_1_c != 0) {
    iVar1 = sub_main_001D1E0C(param_1_c + 0x194,1,0x1a,
                              "..."
                              ,0x139);
    if (0 < iVar1) {
      uVar2 = 0;
    }
  }
  return uVar2;
}

