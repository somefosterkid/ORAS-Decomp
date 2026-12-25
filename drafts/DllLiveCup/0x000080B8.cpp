//! DllLiveCup:0x000080B8 sub_DllLiveCup_000080B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllLiveCup_00000680(int, s32);
static bool sub_DllLiveCup_000080B8_body(u8 *param_1, s32 k0) {
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      iVar1 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(iVar1 + 0x20) = 0;
      if (*(int *)(iVar1 + 0x14) == 0) {
        sub_DllLiveCup_000001A8(0, 0, 0);
      }
      iVar1 = sub_DllLiveCup_00000680(*(undefined4 *)(iVar1 + 0x14),k0);
      if (iVar1 != 0) {
        *(undefined4 *)(param_1 + 0x34) = 2;
      }
    }
    else if ((iVar1 == 2) && (*(char *)(*(int *)(param_1 + 0x14) + 0x20) != '\0')) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 0x10;
    }
  }
  return *(char *)(param_1 + 0x38) == '\x01';
}

extern "C" bool sub_DllLiveCup_000080B8(u8 *param_1) {
    return sub_DllLiveCup_000080B8_body(param_1, 69);
}

