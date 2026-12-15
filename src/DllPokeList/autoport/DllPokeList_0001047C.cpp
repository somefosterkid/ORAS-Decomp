//! DllPokeList:0x0001047C sub_DllPokeList_0001047C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllPokeList_0001047C(u8 *param_1)

{
  if ((*(int *)(param_1 + 0x40) == 0) &&
     ((*(uint *)(param_1 + 0x44) & 1) == 0 || *(uint *)(param_1 + 0x44) == 0)) {
    return 1;
  }
  return 0;
}

