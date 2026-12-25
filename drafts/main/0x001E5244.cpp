//! 0x001E5244 sub_main_001E5244
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 sub_main_001E87F8(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_001E5244(int param_1,undefined1 *param_2)
{
  undefined1 uVar1;
  undefined4 uVar2;
  
  sub_main_003016E0(param_2,0x54);
  *param_2 = 1;
  *(int *)(param_2 + 0x34) = param_1 + 0x840;
  uVar1 = sub_main_001E87F8(param_1 + 0x840,3);
  param_2[0x24] = uVar1;
  uVar1 = sub_main_001E87F8(param_1 + 0x840,4);
  param_2[0x25] = uVar1;
  param_2[0x27] = 1;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb78) + 0x1c) + 0x14);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xb84);
  }
  *(undefined4 *)(param_2 + 4) = uVar2;
  return;
}

