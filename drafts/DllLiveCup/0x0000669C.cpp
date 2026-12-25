//@flags: fpreg
//! DllLiveCup:0x0000669C sub_DllLiveCup_0000669C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(int);
extern "C" int sub_DllLiveCup_00000328(int, int, int, int);
extern "C" int sub_DllLiveCup_00000570(int, int);
extern "C" int sub_DllLiveCup_00005654(int, int, int);
extern "C" int sub_DllLiveCup_00005874(int, int, int);
static undefined4 sub_DllLiveCup_0000669C_body(int param_1, s32 k0) {
  int param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1_c + 0x10);
  if (*(char *)(iVar2 + 0xb0) == '\0') {
    sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0x90));
  }
  *(undefined1 *)(iVar2 + 0xb0) = 1;
  *(int *)(*(int *)(iVar2 + 0x90) + 0x84) = param_1_c + 0x4c;
  iVar2 = *(int *)(param_1_c + 0x10);
  if (*(char *)(iVar2 + 0xb1) == '\0') {
    sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0xa4));
  }
  *(undefined1 *)(iVar2 + 0xb1) = 1;
  uVar1 = *(undefined4 *)(*(int *)(param_1_c + 0x10) + 0x90);
  *(undefined4 *)(param_1_c + 0x54) = uVar1;
  *(undefined4 *)(param_1_c + 0x50) = *(undefined4 *)(*(int *)(param_1_c + 0x10) + 0xa4);
  sub_DllLiveCup_00005654(uVar1,0x12,2);
  sub_DllLiveCup_00005874(*(undefined4 *)(param_1_c + 0x54),0x29,0x2a);
  iVar2 = *(int *)(param_1_c + 0x54);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x55,k0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5a,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5f,0);
  uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(param_1_c + 0x50));
  sub_DllLiveCup_00000328(uVar1,0,0xf4,1);
  return 1;
}

extern "C" undefined4 sub_DllLiveCup_0000669C(int param_1) {
    return sub_DllLiveCup_0000669C_body(param_1, 0);
}

