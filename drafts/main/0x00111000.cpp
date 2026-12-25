//! 0x00111000 sub_main_00111000
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00111000(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while (uVar2 < *(byte *)(param_1_c + 4)) {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1 & 0xff;
      *(undefined4 *)(*(int *)(param_1_c + iVar1 + 0xc) + 0x18) = 0;
    }
  uVar2 = 0;
  while (uVar2 < *(byte *)(param_1_c + 5)) {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1 & 0xff;
      *(undefined4 *)(*(int *)(param_1_c + iVar1 + 0x18) + 0x18) = 0;
    }
  uVar2 = 0;
  while (uVar2 < *(byte *)(param_1_c + 6)) {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1 & 0xff;
      *(undefined4 *)(*(int *)(param_1_c + iVar1 + 0x24) + 0x18) = 0;
    }
  uVar2 = 0;
  while (uVar2 < *(byte *)(param_1_c + 7)) {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1 & 0xff;
      *(undefined4 *)(*(int *)(param_1_c + iVar1 + 0x30) + 0x18) = 0;
    }
  uVar2 = 0;
  while (uVar2 < *(byte *)(param_1_c + 8)) {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1 & 0xff;
      *(undefined4 *)(*(int *)(param_1_c + iVar1 + 0x34) + 0x18) = 0;
    }
  return;
}

