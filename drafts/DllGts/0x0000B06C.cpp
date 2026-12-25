//@flags: O2
//! DllGts:0x0000B06C sub_DllGts_0000B06C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000009CC(...);
extern "C" void sub_DllGts_0000B06C(u8 *param_1,int param_2)
{
  int iVar1;
  
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x654) = 0;
  sub_DllGts_000009CC(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x650), 0);
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x41) = 1;
    *(undefined1 *)(param_1 + 0x42) = 1;
    *(undefined4 *)(param_1 + 0x50) = 0x2d;
    *(undefined1 *)(param_1 + 0x54) = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x210) + -100;
    *(int *)(*(int *)(param_1 + 0x10) + 0x210) = iVar1;
    if (iVar1 <= 0) {
      iVar1 = 0;
    }
    *(int *)(*(int *)(param_1 + 0x10) + 0x210) = iVar1;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      *(undefined1 *)(param_1 + 0x41) = 1;
      *(undefined4 *)(param_1 + 0x50) = 0x2d;
      *(undefined1 *)(param_1 + 0x54) = 1;
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x41) = 1;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x2d;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(int *)(*(int *)(param_1 + 0x10) + 0x210) = *(int *)(*(int *)(param_1 + 0x10) + 0x210) + 100;
  return;
}

