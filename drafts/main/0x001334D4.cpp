//@flags: O2
//! 0x001334D4 sub_main_001334D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0066E220[];
extern u8 data_0066E240[];
//! 0x001334D4 sub_main_001334D4
extern "C" undefined4 sub_main_001334D4(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  u8 *iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (*(int *)(data_0066E220 + iVar2 * 4) == 0) {
      *(undefined4 *)(data_0066E220 + iVar2 * 4) = param_1;
      iVar1 = data_0066E240;
      *(undefined4 *)(data_0066E240 + iVar2 * 4) = param_2;
      int k97 = 0x20;
      *(undefined4 *)(iVar1 + k97 + iVar2 * 4) = param_3;
      return 1;
    }
    iVar2 = iVar2 + 1;
} while (iVar2 < 8);
  return 0;
}

