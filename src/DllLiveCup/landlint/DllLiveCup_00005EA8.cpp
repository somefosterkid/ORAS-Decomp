//! DllLiveCup:0x00005EA8 sub_DllLiveCup_00005EA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000580(...);
extern "C" uint sub_DllLiveCup_00000668(...);
extern "C" void sub_DllLiveCup_00005EA8(u8 *param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = sub_DllLiveCup_00000668(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x1c),0, 0)
  ;
  if (uVar1 == 0) {
    *(undefined4 *)(param_1 + 0x34) = 8;
  }
  else {
    if ((uVar1 & 0x1000) != 0) {
      *(undefined1 *)(param_1 + 0x60) = 1;
    }
    if ((uVar1 & 0x200) != 0) {
      *(undefined1 *)(param_1 + 0x61) = 1;
    }
    if ((uVar1 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x62) = 1;
    }
    if ((uVar1 & 2) != 0) {
      *(undefined1 *)(param_1 + 99) = 1;
    }
    if ((uVar1 & 0x400) != 0) {
      *(undefined1 *)(param_1 + 100) = 1;
    }
    if ((uVar1 & 0x40) != 0) {
      *(undefined1 *)(param_1 + 0x65) = 1;
    }
    if ((uVar1 & 0x810) != 0) {
      *(undefined1 *)(param_1 + 0x66) = 1;
    }
    if ((uVar1 & 0x20) != 0) {
      *(undefined1 *)(param_1 + 0x67) = 1;
    }
    if ((uVar1 & 8) != 0) {
      *(undefined1 *)(param_1 + 0x68) = 1;
    }
    if ((uVar1 & 0x80) != 0) {
      *(undefined1 *)(param_1 + 0x69) = 1;
    }
    if ((uVar1 & 0x100) != 0) {
      *(undefined1 *)(param_1 + 0x6a) = 1;
    }
    if ((uVar1 & 4) != 0) {
      *(undefined1 *)(param_1 + 0x6b) = 1;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar2 + 0xb8) = 0;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar2 + 0xb4),0);
    *(undefined4 *)(param_1 + 0x34) = 6;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  return;
}

