//@flags: O2
//! DllLiveCup:0x00008E50 sub_DllLiveCup_00008E50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000001A8(int, int, int);
extern "C" int sub_DllLiveCup_00000340(int);
extern "C" int sub_DllLiveCup_00000580(int, int);
//! DllLiveCup:0x00008E50 sub_DllLiveCup_00008E50
extern "C" undefined4 sub_DllLiveCup_00008E50(u8 *param_1)
{
  u8* param_1_c92 = param_1;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(*(int *)(iVar1 + 0x90) + 0x84) = 0;
  if (*(char *)(iVar1 + 0xb0) != '\x01') {
    sub_DllLiveCup_000001A8(0, 0, 0);
  }
  *(undefined1 *)(iVar1 + 0xb0) = 0;
  u8 iVar1_t70 = iVar1;
  sub_DllLiveCup_00000340(*(undefined4 *)(iVar1_t70 + 0x90));
  iVar1 = *(int *)(param_1_c92 + 0x10);
  *(undefined1 *)(iVar1 + 0xb8) = 0;
  return sub_DllLiveCup_00000580(*(undefined4 *)(iVar1 + 0xb4),0) != 0 ? 1 : 0;
}

