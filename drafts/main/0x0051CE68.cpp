//! 0x0051CE68 sub_main_0051CE68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_001D1EB0(...);
extern "C" int sub_main_0051CAFC(...);
extern "C" void sub_main_0051CE68(u8 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sub_main_001D1EB0(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    *(undefined4 **)(param_1 + 0x30) = puVar1;
    sub_main_0051CAFC(param_1,0x61e618);
    return;
  }
  return;
}

