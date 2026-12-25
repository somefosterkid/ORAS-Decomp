//! 0x00200908 sub_main_00200908
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_00200908(undefined2 *param_1)
{
  uint iVar1;
  int iVar2;
  
  iVar1 = (int)*(char *)(param_1 + 0x98);
  if ((s32)0 < (s32)iVar1) {
    iVar2 = 0;
    do {
      iVar1 = iVar1 + -1;
      *(undefined4 *)(param_1 + iVar2 * 6 + 0x3a) = 0;
      *(undefined4 *)(param_1 + iVar2 * 6 + 0x38) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0);
  }
  *(undefined1 *)(param_1 + 0x98) = 0;
  sub_main_003016E0(param_1,0x70);
  *param_1 = (short)((short)0x6060);
  *(undefined4 *)(param_1 + 0x9a) = 0;
  *(undefined1 *)((int)param_1 + 0x131) = 0;
  return;
}

