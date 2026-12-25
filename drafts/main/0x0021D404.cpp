//! 0x0021D404 sub_main_0021D404
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0021D404(u8 *param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0x104) != 0xffffffff) {
    do {
      if (*(short *)(*(int *)(*(int *)(param_1 + 0x90) + iVar1 * 4) + 0x24) != 1) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(*(ushort *)(param_1 + 0x104) + 1));
  }
  return 0;
}

