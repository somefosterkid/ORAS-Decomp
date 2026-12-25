//! DllGift:0x00001E80 sub_DllGift_00001E80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000002C8(...);
extern "C" int sub_DllGift_00000338(...);
extern "C" void sub_DllGift_00004998(...);
extern "C" void sub_DllGift_00004E40(...);
extern "C" undefined4 sub_DllGift_00001E80(u8 *param_1)
{
  
  if (*(char *)(param_1 + 0xf6) != '\0') {
    *(undefined4 *)(param_1 + 0xf8) = 0xff;
    sub_DllGift_00004998(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0xec),0xffff);
    *(undefined1 *)(param_1 + 0x4b3) = 1;
    *(undefined1 *)(param_1 + 0xf6) = 0;
    *(undefined1 *)(param_1 + 0x4b2) = 0;
    return 7;
  }
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -5;
  sub_DllGift_00004998(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0xec),0xffff);
  if (*(int *)(param_1 + 0xf8) == 0) {
    int iVar1;
    iVar1 = sub_DllGift_000002C8();
    sub_DllGift_00000338(**(int **)(iVar1 + 0x1c) + 0x1a420,*(undefined4 *)(param_1 + 0xec));
    sub_DllGift_00004E40(*(undefined4 *)(param_1 + 0x44));
    *(undefined1 *)(param_1 + 0xf6) = 1;
  }
  return 10;
}

