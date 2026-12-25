//! DllGift:0x000030FC sub_DllGift_000030FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000002C8(void);
extern "C" int sub_DllGift_00000328(...);
extern "C" undefined4 sub_DllGift_000030FC(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0xbc);
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0x80) + iVar1 * 4;
    return 0xb;
  }
  if (iVar1 == 1) {
    iVar4 = *(int *)(param_1 + 0x80);
    iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0xbc);
    iVar3 = sub_DllGift_000002C8();
    iVar1 = sub_DllGift_00000328(**(int **)(iVar3 + 0x1c) + 0x1a420,iVar4 + iVar1 * 4);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xd4) = 0x2a;
      *(undefined1 *)(param_1 + 0xd8) = 7;
      *(undefined1 *)(param_1 + 0xf4) = 1;
      return 0x16;
    }
    *(undefined1 *)(param_1 + 0xc9) = 10;
    *(undefined1 *)(param_1 + 0xca) = 7;
    *(undefined1 *)(param_1 + 0xcb) = 8;
    *(int *)(param_1 + 0xec) =
         *(int *)(param_1 + 0x80) + *(int *)(*(int *)(param_1 + 0x44) + 0xbc) * 4;
    *(undefined1 *)(param_1 + 0xf4) = 1;
    return 0x15;
  }
  if (iVar1 == 2) {
    uVar2 = 7;
    *(undefined1 *)(param_1 + 0xf4) = 1;
  }
  else {
    uVar2 = 9;
  }
  return uVar2;
}

