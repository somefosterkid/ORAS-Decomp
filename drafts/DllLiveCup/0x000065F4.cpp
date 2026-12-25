//@flags: fpreg
//! DllLiveCup:0x000065F4 sub_DllLiveCup_000065F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllLiveCup_00000258(int);
extern "C" int sub_DllLiveCup_00000328(int, int, int, int);
extern "C" int sub_DllLiveCup_00000340(...);
extern "C" int sub_DllLiveCup_00000580(int, int, int);
//! DllLiveCup:0x000065F4 sub_DllLiveCup_000065F4
extern "C" undefined4 sub_DllLiveCup_000065F4(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(*(int *)(iVar2 + 0x90) + 0x84) = 0;
  if (*(char *)(iVar2 + 0xb0) != '\x01') {
    sub_DllLiveCup_000001A8(0, 0, 0);
  }
  *(undefined1 *)(iVar2 + 0xb0) = 0;
  sub_DllLiveCup_00000340(*(undefined4 *)((iVar2 & 0xff) + 0x90));
  uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(param_1 + 0x50));
  sub_DllLiveCup_00000328(uVar1,0,0xf4,0);
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0xb1) != '\x01') {
    sub_DllLiveCup_000001A8(0, 0, 0);
  }
  *(undefined1 *)(iVar2 + 0xb1) = 0;
  sub_DllLiveCup_00000340(*(undefined4 *)(iVar2 + 0xa4));
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar2 + 0xb8) = 0;
  sub_DllLiveCup_00000580(*(undefined4 *)(iVar2 + 0xb4),0, 0);
  return 1;
}

