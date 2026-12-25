//@flags: O2
//! DllLiveCup:0x00007AAC sub_DllLiveCup_00007AAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000340(...);
extern "C" int sub_DllLiveCup_00000580(...);
static undefined4 sub_DllLiveCup_00007AAC_body(u8 *param_1, s32 k0) {
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(*(int *)(iVar1 + 0x90) + 0x84) = k0;
  if (*(char *)(iVar1 + 0xb0) != '\x01') {
    sub_DllLiveCup_000001A8(k0, k0, k0);
  }
  *(undefined1 *)(iVar1 + 0xb0) = k0;
  sub_DllLiveCup_00000340(*(undefined4 *)(iVar1 + 0x90));
  iVar1 = *(int *)(param_1 + 0x50);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c), 1, 0x55);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5a,k0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5f,k0);
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar1 + 0xb1) != '\x01') {
    sub_DllLiveCup_000001A8(k0, k0, k0);
  }
  *(undefined1 *)(iVar1 + 0xb1) = k0;
  sub_DllLiveCup_00000340(*(undefined4 *)(iVar1 + 0xac));
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar1 + 0xb8) = k0;
  sub_DllLiveCup_00000580(*(undefined4 *)(iVar1 + 0xb4),k0);
  return 1;
}

extern "C" undefined4 sub_DllLiveCup_00007AAC(u8 *param_1) {
    return sub_DllLiveCup_00007AAC_body(param_1, 0);
}

