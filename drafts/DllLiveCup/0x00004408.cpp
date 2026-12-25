//! DllLiveCup:0x00004408 sub_DllLiveCup_00004408
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000001A8(int, int, int);
extern "C" undefined4 sub_DllLiveCup_00000258(int);
extern "C" int sub_DllLiveCup_00000328(int, int, int, int);
extern "C" int sub_DllLiveCup_00000340(int);
extern "C" undefined4 sub_DllLiveCup_00004408(u8 *param_1)
{
  u8 *param_1_c = param_1;
  u8 uVar1;
  int iVar2;
  
  int tmp_ld = *(int *)(param_1_c + 0x10);
  iVar2 = tmp_ld;
  *(undefined4 *)(*(int *)(iVar2 + 0x90) + 0x84) = 0;
  if (*(char *)(iVar2 + 0xb0) != '\x01') {
    sub_DllLiveCup_000001A8(0, 0, 0);
  }
  *(undefined1 *)(iVar2 + 0xb0) = 0;
  sub_DllLiveCup_00000340(*(undefined4 *)(iVar2 + 0x90));
  uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(param_1_c + 0x50));
  sub_DllLiveCup_00000328(uVar1,0,0x148,0);
  iVar2 = tmp_ld;
  if (*(char *)(iVar2 + 0xb1) != '\x01') {
    sub_DllLiveCup_000001A8(0, 0, 0);
  }
  *(undefined1 *)(iVar2 + 0xb1) = 0;
  sub_DllLiveCup_00000340(*(undefined4 *)(iVar2 + 0x9c));
  return 1;
}

