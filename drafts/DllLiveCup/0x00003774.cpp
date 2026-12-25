//! DllLiveCup:0x00003774 sub_DllLiveCup_00003774
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" void sub_DllLiveCup_00003774(u8 *param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x34) != 2) {
    return;
  }
  *(undefined1 *)(param_1 + 0x39) = 6;
  *(undefined1 *)(param_1 + 0x38) = 1;
  iVar1 = *(int *)(param_1 + 0x54);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c), 1, 0x55);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5a,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5f,0);
  return;
}

