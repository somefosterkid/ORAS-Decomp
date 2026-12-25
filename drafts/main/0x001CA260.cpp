//! 0x001CA260 sub_main_001CA260
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_001CA260(int param_1,int param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x148);
  if (iVar1 == 0) {
    *(int *)(param_1 + 4) = param_2;
    if (param_2 != 0) {
      *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + 0xc);
    }
    iVar1 = 0;
  }
  return iVar1;
}

