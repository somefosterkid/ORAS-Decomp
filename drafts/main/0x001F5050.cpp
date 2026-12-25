//! 0x001F5050 sub_main_001F5050
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001F5050(u8 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = iVar1;
  if (iVar1 == 0) {
    iVar2 = 2;
  }
  if (iVar1 < 0) {
    if (!(iVar2 < -8)) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  else if (0 < iVar1) {
    if (iVar2 <= 8) {
      iVar2 = 3;
    }
    else {
      iVar2 = 4;
    }
  }
  (**(code **)(**(int **)(param_1 + iVar2 * 4 + 0xc) + 0x20))(*(int **)(param_1 + iVar2 * 4 + 0xc));
  return;
}

