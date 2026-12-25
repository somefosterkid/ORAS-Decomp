//! 0x001F69E4 sub_main_001F69E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
extern "C" uint sub_main_001F7A24(uint *param_1,undefined4 param_2);
extern "C" void sub_main_001F69E4(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 4) == 0) {
    uStack_10 = param_4;
    sub_main_00125140(0xe0a046da,0x1f6818);
  }
  uStack_10 = *(undefined4 *)(param_1 + 4);
  sub_main_001F7A24(&uStack_10,param_2);
  return;
}

