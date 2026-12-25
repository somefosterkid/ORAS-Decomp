//! DllLiveCup:0x000075CC sub_DllLiveCup_000075CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000328(int, int, int, s32);
static void sub_DllLiveCup_000075CC_body(u8 *param_1, s32 k0) {
  int iVar1;
  
  if ((*(int *)(param_1 + 0x34) - 1U < 0xc) && (*(char *)(param_1 + 0x5a) == '\x03')) {
    iVar1 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x55,k0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5a,k0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5f,k0);
    *(undefined4 *)(param_1 + 0x34) = 0xd;
    *(undefined1 *)(param_1 + 0x58) = 1;
  }
  return;
}

extern "C" void sub_DllLiveCup_000075CC(u8 *param_1) {
    sub_DllLiveCup_000075CC_body(param_1, 0);
}

