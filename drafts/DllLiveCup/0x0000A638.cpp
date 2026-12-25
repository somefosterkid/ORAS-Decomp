//@flags: O2
//! DllLiveCup:0x0000A638 sub_DllLiveCup_0000A638
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000328(int, int, int, s32);
static void sub_DllLiveCup_0000A638_body(u8 *param_1, s32 k0) {
  u8 *param_1_c = param_1;
  int iVar1;
  
  *(undefined1 *)(param_1_c + -0x13) = 0x12;
  *(undefined1 *)(param_1_c + -0x14) = 1;
  iVar1 = *(int *)(param_1_c + 8);
  if (iVar1 != 0) {
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x55,k0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5a,k0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5f,k0);
  }
  iVar1 = *(int *)(param_1_c + 0xc);
  if (iVar1 != 0) {
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x62,k0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x67,k0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x73,k0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x78,k0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x6c,k0);
    return;
  }
  return;
}

extern "C" void sub_DllLiveCup_0000A638(u8 *param_1) {
    sub_DllLiveCup_0000A638_body(param_1, 0);
}

