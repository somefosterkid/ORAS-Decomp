//! 0x004E8BB0 sub_main_004E8BB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004E8BB0(int param_1)
{
  int param_1_c = param_1;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  while( true ) {
    iVar2 = param_1_c + iVar1 * 2;
    if ((*(ushort *)(iVar2 + 4) & 0x7fff) == 0) {
      return iVar1;
    }
    if ((*(ushort *)(iVar2 + 6) & 0x7fff) == 0) break;
    iVar1 = iVar1 + 2;
    if (0x1ff < iVar1) {
      return iVar1;
    }
  }
  return iVar1 + 1;
}

