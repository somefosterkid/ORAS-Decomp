//@flags: fpregO2
//! DllLiveCup:0x00009658 sub_DllLiveCup_00009658
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000340(...);
static undefined4 sub_DllLiveCup_00009658_body(u8 *param_1, s32 k0) {
  undefined4 uVar1;
  int iVar2;
  
  if (!(*(int *)(param_1 + 0x54) == 0)) {
    iVar2 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(iVar2 + 0x90) + 0x84) = k0;
    if (*(char *)(iVar2 + 0xb0) != '\x01') {
      sub_DllLiveCup_000001A8(k0, k0, k0);
    }
    *(undefined1 *)(iVar2 + 0xb0) = k0;
    uVar1 = *(undefined4 *)(iVar2 + 0x90);
  } else {
    if (*(int *)(param_1 + 0x58) == 0) {
      sub_DllLiveCup_000001A8(k0, k0, k0);
      goto LAB_00009700;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(iVar2 + 0x94) + 0x84) = k0;
    if (*(char *)(iVar2 + 0xb0) != '\x01') {
      sub_DllLiveCup_000001A8(k0, k0, k0);
    }
    *(undefined1 *)(iVar2 + 0xb0) = k0;
    uVar1 = *(undefined4 *)(iVar2 + 0x94);
  }
  sub_DllLiveCup_00000340(uVar1);
LAB_00009700:
  uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(param_1 + 0x50));
  sub_DllLiveCup_00000328(uVar1,k0,0xf4,k0);
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0xb1) != '\x01') {
    sub_DllLiveCup_000001A8(k0, k0, k0);
  }
  *(undefined1 *)(iVar2 + 0xb1) = k0;
  sub_DllLiveCup_00000340(*(undefined4 *)(iVar2 + 0xa4));
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 4))(*(int **)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = k0;
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 4))(*(int **)(param_1 + 0x5c));
    *(undefined4 *)(param_1 + 0x5c) = k0;
  }
  return 1;
}

extern "C" undefined4 sub_DllLiveCup_00009658(u8 *param_1) {
    return sub_DllLiveCup_00009658_body(param_1, 0);
}

